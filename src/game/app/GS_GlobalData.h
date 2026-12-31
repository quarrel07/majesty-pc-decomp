// What GS_GlobalData.cpp declares in 1.5.2.28-gog: its classes, in the part that is compiled beforehand, so that the functions in them
// come behind the templates.
#ifndef OBJ_V26_004A6F10_H
#define OBJ_V26_004A6F10_H
#include "cglib/CYString.h"
#include "common/files_v1512.h"
#include <vector>

// The size of a screen that has a data file of its own.
struct Size_v1512 {
    int w, h;
};

// The texts that describe things (src/common/descfiles_v1522.h has the class).
class Class_0053cc60 {
public:
    void FUN_v1522_005c6950();
    void FUN_v1522_005c6960(const CYString &path);
    // FUNCTION v1522 0x004f06a0
    void On(bool on) { m_40 = on; }
    char m_00[0x40];
    bool m_40;
};

// The base is the class of GE_GlobalData.cpp as 1.0.0.26 makes it; only its size is used here.
class Class_00533080;
class Menus_00454ac0;
class GE_GlobalData {
public:
    GE_GlobalData();
    virtual ~GE_GlobalData();
    virtual void Init_v1522();
    virtual void FUN_v26_00549890(int mode);
    virtual void v1522_v3();
    virtual void v1522_v4();
    virtual Class_00533080 *New_v1522();
    char v26_04[0x20];
};

// The files of a data set and the texts of the language (src/cglib/TextTables.cpp).
#define FILESYSTEM_V1522_H      // (the file system goes by the class of files_v1512.h here)
class FileList_v1522;
enum { FirstList_v1522 = sizeof(std::list<FileList_v1522>) };        // (FITTED: this list is the first of the templates)
#define HELD_V1522               // (its files are held by a template of the count)
#include "common/modfiles_v1522.h"
enum {                   // (FITTED: the order of the templates)
    StepBack_v1522 = sizeof(std::list<CYString>::const_iterator),
    SizeList_v1522 = sizeof(std::vector<Size_v1512>),
#if VERSION > 8
#if BUILD_OF_9 <= 2
    KeyStep_v1522 = sizeof(std::list<DataKey>::const_iterator),
#endif
#endif
    FirstStep_v1522 = sizeof(std::list<FileList_v1522>::const_iterator),
    Byte_v1522_size = sizeof(Byte_v1522<unsigned char>),
    Back_v1522 = sizeof(std::list<CYString>::reverse_iterator)
};
class TextSet {
public:
    TextSet(void *names);
    ~TextSet();
    int m_00[8];
};
bool FUN_v1522_006613a0();

class GS_GlobalData : public GE_GlobalData {
public:
    void FUN_v1522_004f0b50();
    bool FUN_v1522_004f2c70();
    const DataFiles *FUN_v1522_004f0060(const char *name) const;
    DataFiles *FUN_v1522_004f0030(unsigned kind);
    // Whether the set is the one that is loaded.
    // FUNCTION v1522 0x004f06d0
    bool FUN_v1522_004f06d0(unsigned kind)
    {
        DataFiles *files = FUN_v1522_004f0030(kind);
        if (files)
            return *files == m_v1522_248;
        return false;
    }
    // FUNCTION v1522 0x004f2910
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(noinline) bool FUN_v1522_004f2910(unsigned kind)      // FITTED: called where the game has it in line
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool FUN_v1522_004f2910(unsigned kind)
#endif
    {
        DataFiles *files = FUN_v1522_004f0030(kind);
        if (files)
            return FUN_v1522_004f1aa0(*files);
        return false;
    }
    GS_GlobalData();
    virtual ~GS_GlobalData();
    virtual Class_00533080 *New_v1522();
    virtual void Init_v1522();
    bool FUN_v1522_004f1aa0(DataFiles &files);
    bool FUN_v1512_004b9c40();
    void FUN_v1512_004b9df0();
    const Size_v1512 *FUN_v1512_004b9e20(int w, int h) const;
    void FUN_v1512_004b9e70();
    int m_20;                   // which set of the game's data is in use
    CYString m_v1512_2c;
    void *m_v1512_38;                       // the screen's own data file
    std::vector<Size_v1512> m_v1512_3c;     // the sizes that have one
    DataFiles m_v1522_50, m_v1522_14c, m_v1522_248;
    TextSet *m_v1522_344, *m_v1522_348, *m_v1522_34c;
};

extern GS_GlobalData *gQYX_006568a8;

class GE_UnitManager {
public:
    int m_00[2];
};
class GS_UnitManager_v1522 : public GE_UnitManager {
public:
    GS_UnitManager_v1522();
};
void FUN_0058f1c0(GE_UnitManager *p);


class Menus_00454ac0 {
public:
    // AT v1522 0x004549c0 ??0Menus_00454ac0@@QAE@XZ
    Menus_00454ac0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    int m_00;
#else
    int m_00, m_04;
#endif
#else
    int m_00, m_04;
#endif
};

CYString *__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *out);
CYString *__cdecl FUN_v1512_004b85d0(const CYString &name, CYString *out);
bool __cdecl FUN_v1522_005c6590(const CYString &path);
// AT v1522 0x00759314 ?gG_v1522_00759314@@3U_GUID@@B
// AT v1522 0x00759324 ?gG_v1522_00759324@@3U_GUID@@B
#if VERSION <= 8 || PROGRAM_OF_9 != 2
extern const GUID gG_v1522_00759314 = {                     // the two sets' ids
#include "v1522_00759314.h"
};
extern const GUID gG_v1522_00759324 = {
#include "v1522_00759324.h"
};
#endif

class Lists_0053be00 {
public:
    void FUN_0053bab0();
    void FUN_0053c9a0(int a);
};
extern Lists_0053be00 *gG_006fa8b4;
extern Lists_0053be00 *gG_006fa8a8;
extern Lists_0053be00 *g_006fac48;
class Class_005c4170 {
public:
    void FUN_v26_005e3eb0();
    void FUN_v26_005e42b0();
};
Class_005c4170 *__cdecl FUN_005c4170();
void __cdecl FUN_004dc960(int tag, char *out);
typedef std::list<CYString> Folders;
void __cdecl FUN_v26_0054a5a0(const char *name);
void __cdecl FUN_v26_0054a1b0(const char *name, Folders *first, Folders *second);
int __cdecl FUN_v26_0054a800(const CYString &name);         // the number of an open data file
const CYString &FUN_v1512_004b8630();
CYString *FUN_v1111_004b40f0(const char *name, CYString *out);
CYString *__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *out);
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);
int FUN_004bb6a0(const char *fmt, ...);
void __cdecl FUN_v1512_004c3e10();
void __cdecl FUN_v107_004beaa0();
class Manager_00538370;
Manager_00538370 *__cdecl FUN_00538370();
void __cdecl FUN_v1512_0052e530(void *data, int size, Manager_00538370 *root);

class Class_Entry_004ea2b0 {
public:
    void FUN_004ea330();
    int m_00[3];
    int m_0c;                   // its size
};

// The data files (another object file); only the calls used here.
class Class_004ca8e0 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual int Count();
    virtual void s28();
    virtual void Move(int file, int place);
    virtual void s30(); virtual void s34();
    virtual void *Load(int id, int kind, int name, int a, int b, Class_Entry_004ea2b0 **entry, int c);
    virtual void s3c();
    virtual void Drop(void *data, int a);
    virtual void s44();
    virtual Class_Entry_004ea2b0 *Entry(int file, int kind, int name, int a, int b);
    virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void *Add(const CYString &path);
    virtual void Remove(void *file);
};
Class_004ca8e0 *__cdecl FUN_004ca8e0();

// The screen (another object file).
class Class_00698d8c {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual int Width();
    virtual void s18();
    virtual int Height();
};
extern Class_00698d8c *g_00698d8c;

// The entries of the base game's data files that the expansion's take the place of.
struct Entry_v1512 {
    const char *file;
    int kind;
    int name;
};
extern Entry_v1512 g_v1512_006c3648[9];
extern bool g_v1512_006c3fa4;               // the program with the data of the expansion
extern bool g_v1512_006c3fa5;               // and with the large pictures

void FUN_v1512_004b9bb0(const Entry_v1512 *e);
void __cdecl FUN_v26_0057bc00();
void FUN_004a41a0();

// What the loading of a set of data calls in other files. The names of the classes and slots are made up.
class Sounds_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void Stop();
};
Sounds_v1522 *__cdecl FUN_00540a80();
class Class_v1522_004d4370 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void Stop();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Close();
    virtual void Open();
};
Class_v1522_004d4370 *__cdecl FUN_004d4370();
class Class_v1522_004b9b50 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void s98();
#endif
#else
    virtual void s98();
#endif
    virtual void Close();
    virtual void Open();
};
Class_v1522_004b9b50 *__cdecl FUN_004b9b50();
class Cursor_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void Close();
    virtual void Open();
};
Cursor_v1522 *__cdecl FUN_0043b2a0();
class DataFiles_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void *File(int at);
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void *Add(const CYString &path);
    virtual void Remove(void *file);
};
class Class_005b4630 {
public:
    char m_00[8];
    bool m_08;
};
Class_005b4630 *__cdecl FUNE_005a4990();
class Class_004b5de0 {
public:
    void FUN_v1522_00513b30();
    bool FUN_v1522_005150b0(const CYString &path, Class_005b4630 *to);
};
Class_004b5de0 *__cdecl FUNHWO_004b6a80();
class Class_v1522_006544fc {
public:
    void FUN_v1522_004242d0();
    void FUN_v1522_004242f0();
};
extern Class_v1522_006544fc *g_006544fc;
Class_0053cc60 *__cdecl FUN_0053ccf0();
class Facade_005c70c0 {
public:
    static Facade_005c70c0 *FUN_v26_005e45f0();
    bool FUN_v26_005e41e0(const CYString &path);
};
class Paths_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void Name(const CYString &path, CYString *name);
    virtual void s80();
    virtual void Extension(const CYString &path, CYString *ext);
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void Tidy(CYString *path);
};
bool __cdecl FUN_v1522_0069df20(const CYString &path, const char *name, TextSet *to, int a);
void __cdecl FUN_v1522_00409bd0();
void __cdecl ClearRecords_v1512();
void __cdecl FUN_v1512_004d8380();
void __cdecl FUN_00441b40();
void __cdecl FUN_v1522_00487340();
void __cdecl FUN_v1522_004ece50();
void __cdecl FUN_v1522_004ece20();
void __cdecl FUN_v1522_00571690();
void __cdecl FUN_v1522_00571e40(const CYString &path);
void __cdecl FUN_v1522_00571f20(const CYString &path);
void __cdecl FUN_v1512_004d8230();
void __cdecl FUN_v1512_004d83b0(bool on);
char __cdecl FUN_00585e80();
bool __cdecl FUN_00583610();
char __cdecl FUN_00585be0();
char __cdecl FUN_0053fe80();
bool __cdecl FUN_0053ea30();
extern Lists_0053be00 *g_006fac84, *g_006fac74, *g_006fac7c, *g_006fac60, *g_006fac68;
// AT v1522 0x007df404 ?g_v1522_007df404@@3V?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@A
extern std::list<CYString> g_v1522_007df404;    // the scripts that are always read
// AT v1522 0x007d4f48 ?g_v1512_006c3648@@3PAUEntry_v1512@@A
// AT v1522 0x0069e160 ??9PathList@@QBE_NABV0@@Z
// AT v1522 0x00500230 ??4DataFiles@@QAEAAV0@ABV0@@Z
// AT v1522 0x00663690 ??0TextSet@@QAE@PAX@Z
#endif
