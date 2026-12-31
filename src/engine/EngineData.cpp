// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj346 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e9e30 __strcmpi
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1512 0x0059a2a0 ?FUN_v1512_0059a2a0@@YAXXZ
// AT v1512 0x00596280 ?FUN_v1512_00596280@@YAXXZ
// AT v1512 0x005d7ec0 ??1GE_FilenameList@@UAE@XZ
// AT v1512 0x005d7d90 ?FUN_v1512_005d7d90@@YAABVCYString@@ABV1@PAV1@@Z
// AT v1512 0x005d7e00 ?FUN_v1512_005d7e00@@YAABVCYString@@ABV1@PAV1@@Z
// AT v1512 0x004e3e80 ?toBytes_v1512_004e3e80@Bytes_v1512@@QBE_NPAVCYString@@@Z
// AT v1512 0x0071c658 ?gK_v1512_0071c658@@3VCYString@@A
// AT v1512 0x0071c648 ?gJ_v1512_0071c648@@3V?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@A
// AT v1512 0x004ba330 ?insert@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QAE?AViterator@12@V312@ABVCYString@@@Z
// AT v1512 0x004ba3f0 ?_Buynode@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@IAEPAU_Node@12@PAU312@0@Z
#include "common/version.h"
#if VERSION > 7
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include <math.h>        // FITTED: the order of the functions
#endif
#include <list>
#endif
#include <iostream>
#include "common/angle.h"
#include <string.h>
#if VERSION >= V1_0_0_26
#include <set>
#if VERSION > 8
#define CYSTRING_DATA_FIRST
#endif
#include "cglib/CYString.h"
#include <functional>
#include "rw/tvordvec.h"
#if VERSION > 7
#include "rw/tvset.h"
#endif
#if VERSION > 7
#include "common/platformfiles_v1512.h"
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/nameless_v1522.h"     // FITTED: the order of the functions (its operator() stands in front of the members of the list of files)
#endif
#include "common/filelist.h"
#if VERSION >= V1_0_0_26
#if VERSION >= 9
#include "engine/EngineData_v1522.h"
#endif
#pragma hdrstop
#include <math.h>
#if VERSION > 8
#include "common/counted.h"      // FITTED: the order of the library's functions
#endif
#endif
#endif

void *__cdecl FUN_005e94fb(unsigned n);
void __cdecl FUN_00585e80();
void __cdecl FUN_0053ea30();
void __cdecl FUN_00585be0();
void __cdecl FUN_0053fe80();
void __cdecl FUN_00583610();
struct Library_004ca8e0 {
    char m_00[0x10];
#if VERSION > 7
    CYString m_10;
#else
    char m_10[0x104];           // its path
#endif
};
class Class_004ca8e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual Library_004ca8e0 *V5(int id);
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual int V9();
    virtual int V10(int i);
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
#if VERSION >= V1_0_0_26
    virtual void v26_19_0();
    virtual void v26_19_1();
#endif
#if VERSION > 7
    virtual int V25(const CYString &name);
#else
    virtual int V25(char *name);
#endif
    virtual void V26(int id);
    virtual void V27(int id);
};
Class_004ca8e0 *__cdecl FUN_004ca8e0();

class Class_00562880 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8(int a);
};
Class_00562880 *__cdecl FUN_00562880();
class Class_004cd2c0 {
public:
    void FUN_004cbc80(int a);
};
Class_004cd2c0 *__cdecl FUN_004cd2c0(int a);
#if VERSION < 9
Class_004cd2c0 *gE_00698c74;
#endif
void __cdecl FUN_00585eb0();
void __cdecl FUN_0053ea60();
void __cdecl FUN_00585c20();
void __cdecl FUN_005868b0();
void __cdecl FUN_005862f0();
void __cdecl FUN_0053fe50();
void __cdecl FUN_005835a0();
void __cdecl FUN_005628e0(int a);
void __cdecl FUN_00586050(int a);
#if VERSION > 7
void FUN_v1512_0059a2a0();
void __cdecl FUN_v1512_00596280();
#endif
void __cdecl FUN_004d4040(char *s, char *table, int n);
#if VERSION < V1_0_0_26
char gE_00698b70[260];
#endif
extern char g_0064dc88[];


#if VERSION < V1_0_0_26
char gAF_00698a6c[260];
char gAR_00698c84[260];
#endif
void __cdecl FUN_005e8b95(void *p);
// The list of data libraries to open; its first member is the first of a chain of entries (name at +8).
class Class_005f89b0 {
public:
    int *m_00;
};
Class_005f89b0 *__cdecl FUN_005f89b0(int a, int b);
void __cdecl FUN_005f87c0(Class_005f89b0 *l, void *b, int c);
void __cdecl FUN_005f8820(Class_005f89b0 *l, int *e);
void __cdecl FUN_004bbce0(const char *fmt, ...);
#if VERSION > V1_1_0_11
void __cdecl FUN_004bb6a0(const char *fmt, ...);
#endif

#if VERSION < 9
Class_005f89b0 *gP_00698c78;
#endif

// A sorted table of fixed-size records (0x108 bytes each).
struct Record_005335d0 {
    char m_00[0x104];
    int m_104;
};

struct Table_005335d0 {
    int m_00;
    int m_04;
    Record_005335d0 m_08[1];
};

int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
char *__cdecl FUN_004d3ca0(void *find);
int __cdecl FUN_004d3d50(void *find);
void __cdecl FUN_004d3aa0(void *find);
unsigned FUN_005335d0(const Record_005335d0 *rec, Table_005335d0 *t);

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
int __cdecl FUN_005e9e30(const void *a, const void *b);

// The off-screen surface (an object with virtual functions: 3 releases it, 5 and 7 give width and height).
class Class_00698d8c {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int V5();
    virtual void V6();
    virtual int V7();
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has no surface of its own, and room for one variable less: LIKELY this one)
Class_00698d8c *gG_00698d8c;
#endif
int gG_00698d88;
int g_0064db28 =
#include "0064db28.h"
;
int g_0064db2c =
#include "0064db2c.h"
;
int g_0064db30 =
#include "0064db30.h"
;
int g_0064db34 =
#include "0064db34.h"
;
int g_0064db38 =
#include "0064db38.h"
;
int g_0064db3c =
#include "0064db3c.h"
;
int g_0064db40 =
#include "0064db40.h"
;
#if VERSION > 8        // (2018's program has room for two)
int g_0064db44[2] = {
#else
int g_0064db44[3] = {
#endif
#include "0064db44.h"
};
float g_0064db50 =
#include "0064db50.h"
;
float g_0064db54 =
#include "0064db54.h"
;
float g_0064db58 =
#include "0064db58.h"
;
float g_0064db5c =
#include "0064db5c.h"
;
float g_0064db60[5] = {
#include "0064db60.h"
};
int g_0064db74 =
#include "0064db74.h"
;
int g_0064db78 =
#include "0064db78.h"
;
int g_0064db7c =
#include "0064db7c.h"
;
#if VERSION > 7
#if VERSION <= 8 || PROGRAM_OF_9 != 2
CYString gK_v1512_0071c658("GAMEOPT.INI");
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
CYString g_v902_0061dea0("GAMEOPT.INI");         // (src/rgseditor/ has the same name for it)
#endif
std::list<CYString> gJ_v1512_0071c648;           // the folders of the data files
#else
int g_0064db80 =
#include "0064db80.h"
;
extern "C" int g_0064db84[65] = {
#include "0064db84.h"
};
#endif
#if VERSION < V1_0_0_26
char g_0064dc88[260] = {
#include "0064dc88.h"
};
#endif
extern int gASY_00697184;
int gW_00698c80;
Class_00698d8c *__cdecl FUN_004d8d80(int w, int h, int a, int b);
void __cdecl FUN_0050a090(int a);
void __cdecl FUN_0050a010(int a, int b, int c, int d);
void __cdecl FUN_0050a040(int a, int b);
void __cdecl FUN_005504d0();
void __cdecl FUN_00550570();
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_005a6cc0();
void __cdecl FUN_v26_005a5140();
#endif

int gX_00698c7c;
#if VERSION > 8
Class_005f89b0 *gP_00698c78;
#endif

#if VERSION > 7
typedef std::list<CYString> Folders_v1512;
const CYString &FUN_v1512_005d7d90(const CYString &name, CYString *to);
const CYString &FUN_v1512_005d7e00(const CYString &name, CYString *to);

// The class of strings in bytes that is a string with four more functions.
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

#if VERSION > 8
void FUN_v26_0054a5a0(const char *group);
#endif
// The folders of the data files, by default the one.
// FUNCTION v1512 0x00594a90
Folders_v1512 *FUN_v1512_00594a90()
{
#if VERSION > 8
    if (0) FUN_v26_0054a5a0(0);     // FITTED: no code; only for its place, a round later
#endif
    if (gJ_v1512_0071c648.size() == 0)
        gJ_v1512_0071c648.push_back(FUN_v1512_005d7d90("", 0));
    return &gJ_v1512_0071c648;
}
#endif

// FUNCTION 0x00533250
int FUN_00533250(char *s)
{
    if (strlen(s) != 0) {
        if (gP_00698c78 != 0 || (gP_00698c78 = FUN_005f89b0(0, 0)) != 0) {
            char *m = (char *)FUN_005e94fb(strlen(s) + 1 + 8);
            if (m)
                strcpy(m + 8, s);
            FUN_005f87c0(gP_00698c78, m, 0);
            return 1;
        }
    }
    return 0;
}

#if VERSION >= V1_0_0_26
#if VERSION > 8
#include "common/nameless_v1522.h"
typedef NameLess_v1522<CYString> NameLess_005c5790;
#else
struct NameLess_005c5790 {
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b) < 0; }
};
#endif
typedef std::set<CYString, NameLess_005c5790> CamNames_v26;
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED: the set of names' classes are made here, in front of what asks for them: the order of the functions.
enum { CAMNAMES_SIZE = sizeof(RWTValSet<CYString, NameLess_005c5790>) };
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing calls it, and in the editor it asks for the set's functions too early)
inline bool Has(CamNames_v26 &names, const CYString &name)
{
    CamNames_v26::iterator it = names.find(name);
    return it != names.end();
}
#endif
#if VERSION > 7
// Takes a library off the list of those to open.
// FUNCTION v1512 0x00594c10
void FUN_v1512_00594c10(const CYString &name)
{
#if VERSION > 8
    if (0) name.data();     // FITTED: it is compiled a round later there
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) name < name;     // FITTED: the editor holds a copy of the operator, which nothing calls; whose use of it that was is NOT KNOWN
#endif
    if (gP_00698c78 != 0) {
        int *e = gP_00698c78->m_00;
        while (e != 0) {
            if (name.compareTo((char *)(e + 2), CYString::ignoreCase) == 0) {
                FUN_005f8820(gP_00698c78, e);
                FUN_005e8b95(e);
                e = gP_00698c78->m_00;
            } else {
                e = (int *)e[1];
            }
        }
    }
}

#if VERSION > 8
#define STEP(i) ++(std::list<CYString>::const_iterator &)(i)         // (the list iterator's own ++ has no free place; FITTED)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED: the ends of a list of folders, asked for through one step that leaves no copy. The code is the same (with the first end held by reference); the constructor of the library's _Bidit<CYString>,
// which the set's iterators share, is then asked for behind them, as the order of the set's functions needs it.
template <class L> struct Ends_v902 {
    __declspec(dllimport) __forceinline static typename L::iterator Begin(L *list) { return list->begin(); }
    __declspec(dllimport) __forceinline static typename L::iterator End(L *list) { return list->end(); }
};
#define FOR_EACH_IN(i, list) for (Folders_v1512::iterator &i = (Folders_v1512::iterator &)Ends_v902<Folders_v1512>::Begin(list); i != Ends_v902<Folders_v1512>::End(list); STEP(i))
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
#define FOR_EACH_IN(i, list) for (Folders_v1512::iterator i = list->begin(); i != list->end(); STEP(i))
#endif
// FUNCTION v1512 0x00594c60
void FUN_005332f0(CamNames_v26 *skip, Folders_v1512 *folders)
{
    GE_FilenameList list;
    if (folders == 0)
        folders = FUN_v1512_00594a90();
    if (list.Read("*.CAM", folders)) {
        for (int i = 0; i < list.Size(); i++) {
#if VERSION > 8
            CYString name(list.At(i).m_00);
#else
            CYString name(list.files(i).m_00);
#endif
            name.toLower();
            // the first library of that name in the folders
            if (!((RWTValSet<CYString, NameLess_005c5790> *)skip)->contains(name)) {
#if VERSION > 8
                FOR_EACH_IN(it, folders) {
#else
                for (Folders_v1512::iterator it = folders->begin(); it != folders->end(); ++it) {
#endif
                    CYString path(*it);
                    FILES->Below(&path, name);
                    if (FUN_004ca8e0()->V25(path))
                        break;
                }
            }
        }
        list.Empty();
    }
    if (list.Read("*.CIF", 0)) {
        for (int i = 0; i < list.Size(); i++)
#if VERSION > 8
            FUN_004ca8e0()->V25(FUN_v1512_005d7d90(list.At(i).m_00, 0));
#else
            FUN_004ca8e0()->V25(FUN_v1512_005d7d90(list.files(i).m_00, 0));
#endif
        list.Empty();
    }
}

// FUNCTION v1512 0x00594f00
int FUN_005336f0(Folders_v1512 *folders)
{
    if (folders == 0) {
#if VERSION > 8
        folders = FUN_v1512_00594a90();
#else
        FUN_v1512_00594a90();
        folders = &gJ_v1512_0071c648;
#endif
    }
    if (gP_00698c78 != 0) {
        int *e = gP_00698c78->m_00;
        while (e != 0) {
            FUN_005f8820(gP_00698c78, e);
#if VERSION > 8
            FOR_EACH_IN(it, folders) {
#else
            Folders_v1512::iterator it;
#if VERSION > 8
            for (it = folders->begin(); it != folders->end(); STEP(it)) {
#else
            for (it = folders->begin(); it != folders->end(); ++it) {
#endif
#endif
                CYString path(*it);
                FILES->Below(&path, (char *)(e + 2));
                if (FUN_004ca8e0()->V25(path))
                    goto opened;
            }
            if (FUN_004ca8e0()->V25(FUN_v1512_005d7e00((char *)(e + 2), 0)) == 0) {
                FUN_004bbce0("Unable to open data library %s.", e + 2);
                return 0;
            }
        opened:
            FUN_005e8b95(e);
            e = gP_00698c78->m_00;
        }
        FUN_005e8b95(gP_00698c78);
        gP_00698c78 = 0;
    }
    return 1;
}
#else
char *FUN_00533980(const char *src, char *dst);
char *FUN_005339d0(const char *src, char *dst);

// FUNCTION 0x005332f0
void FUN_005332f0(CamNames_v26 *skip)     // the names in small letters of those that are not to be opened
{
    GE_FilenameList list;
    if (list.Read("*.CAM")) {
        for (int i = 0; i < list.Size(); i++) {
            const FileEntry_v26 &file = list.files(i);
            CYString name(file.m_00);
            name.toLower();
            if (!Has(*skip, name)) {
                const FileEntry_v26 &library = list.files(i);
                FUN_004ca8e0()->V25(FUN_00533980(library.m_00, 0));
            }
        }
        list.Empty();
    }
    if (list.Read("*.CIF")) {
        for (int i = 0; i < list.Size(); i++)
            FUN_004ca8e0()->V25(FUN_00533980(list.files(i).m_00, 0));
        list.Empty();
    }
}

#endif
#else
// Puts a record into the table in order; gives its index (0 when the table is full).
// FUNCTION 0x005332f0
void FUN_005332f0()
{
    {
    Table_005335d0 *t = (Table_005335d0 *)FUN_005e94fb(0x10700);
    if (t != 0) {
        t->m_04 = 0xff;
        t->m_00 = 0;
        strcpy(gE_00698b70, "*.CAM");
        FUN_004d4040(gE_00698b70, g_0064dc88, 1);
        char find[588];
        if (FUN_004d3ad0(gE_00698b70, 0, find) != 0) {
            char *name = FUN_004d3ca0(find);
            while (name != 0) {
                Record_005335d0 rec;
                strcpy(rec.m_00, name);
                rec.m_104 = FUN_004d3d50(find);
                FUN_005335d0(&rec, t);
                name = FUN_004d3ca0(find);
            }
            FUN_004d3aa0(find);
        }
        for (int i = 0; i < t->m_00; i++) {
            strcpy(gE_00698b70, t->m_08[i].m_00);
            FUN_004d4040(gE_00698b70, g_0064dc88, 1);
            FUN_004ca8e0()->V25(gE_00698b70);
        }
        FUN_005e8b95(t);
    }
    }
    {
    Table_005335d0 *t = (Table_005335d0 *)FUN_005e94fb(0x10700);
    if (t != 0) {
        t->m_04 = 0xff;
        t->m_00 = 0;
        strcpy(gE_00698b70, "*.CIF");
        FUN_004d4040(gE_00698b70, g_0064dc88, 1);
        char find[588];
        if (FUN_004d3ad0(gE_00698b70, 0, find) != 0) {
            char *name = FUN_004d3ca0(find);
            while (name != 0) {
                Record_005335d0 rec;
                strcpy(rec.m_00, name);
                rec.m_104 = FUN_004d3d50(find);
                FUN_005335d0(&rec, t);
                name = FUN_004d3ca0(find);
            }
            FUN_004d3aa0(find);
        }
        for (int i = 0; i < t->m_00; i++) {
            strcpy(gE_00698b70, t->m_08[i].m_00);
            FUN_004d4040(gE_00698b70, g_0064dc88, 1);
            FUN_004ca8e0()->V25(gE_00698b70);
        }
        FUN_005e8b95(t);
    }
    }
}

// FUNCTION 0x005335d0
unsigned FUN_005335d0(const Record_005335d0 *rec, Table_005335d0 *t)
{
    int n = t->m_00;
    if (t->m_00 == 0) {
        FUN_004d2eeb(rec, t->m_08, 0x108);
        t->m_00++;
    } else {
        if (n == t->m_04)
            return 0;
        int lo = 0;
        while (n > 0 && lo < t->m_00) {
            int half = n >> 1;
            int mid = lo + half;
            int c = FUN_005e9e30(rec, &t->m_08[mid]);
            if (c == 0) {
                n = half;
                break;
            }
            if (c > 0) {
                lo = mid + 1;
                if ((n & 1) == 0 && half != 0)
                    half--;
            }
            n = half;
        }
        n += lo;
        if (n >= t->m_00) {
            n = t->m_00++;
            FUN_004d2eeb(rec, &t->m_08[n], 0x108);
        } else {
            if (FUN_005e9e30(rec, &t->m_08[n]) > 0)
                n++;
            int off = n * 0x108;
            FUN_004d2eeb((char *)t->m_08 + off, (char *)t->m_08 + off + 0x108, t->m_00 * 0x108 - off);
            FUN_004d2eeb(rec, (char *)t->m_08 + off, 0x108);
            t->m_00++;
        }
    }
    return n;
}

#endif

#if VERSION < 8
// FUNCTION 0x005336f0
int FUN_005336f0()
{
    if (gP_00698c78 != 0) {
        int *e = gP_00698c78->m_00;
        while (e != 0) {
            FUN_005f8820(gP_00698c78, e);
#if VERSION >= V1_0_0_26
            if (FUN_004ca8e0()->V25(FUN_00533980((char *)(e + 2), 0)) == 0) {
                if (FUN_004ca8e0()->V25(FUN_005339d0((char *)(e + 2), 0)) == 0) {
                    FUN_004bbce0("Unable to open data library %s.", e + 2);
                    return 0;
                }
            }
#else
            strcpy(gE_00698b70, (char *)(e + 2));
            FUN_004d4040(gE_00698b70, g_0064dc88, 1);
            if (FUN_004ca8e0()->V25(gE_00698b70) == 0) {
                strcpy(gAF_00698a6c, (char *)(e + 2));
                FUN_004d4040(gAF_00698a6c, gAR_00698c84, 1);
                if (FUN_004ca8e0()->V25(gAF_00698a6c) == 0) {
                    FUN_004bbce0("Unable to open data library %s.", e + 2);
                    return 0;
                }
            }
#endif
            FUN_005e8b95(e);
            e = gP_00698c78->m_00;
        }
        FUN_005e8b95(gP_00698c78);
        gP_00698c78 = 0;
    }
    return 1;
}

#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has no surface of its own)
// FUNCTION 0x00533800
int FUN_00533800()
{
    int w = g_0064db38;
    int h = g_0064db3c;
    if (!gG_00698d8c || gG_00698d8c->V5() != w || gG_00698d8c->V7() != h) {
        gG_00698d8c = FUN_004d8d80(w, h, gASY_00697184, 0);
        if (gG_00698d8c) {
            gG_00698d88 = 0;
            FUN_0050a090(0);
            FUN_0050a010(0, 0, w, h);
            FUN_0050a040(0, 0);
            return 1;
        }
    }
    return 0;
}

// FUNCTION 0x00533880
void FUN_00533880()
{
    if (gG_00698d8c) {
        gG_00698d8c->V3();
        gG_00698d8c = 0;
    }
    gG_00698d88 = 0;
}

// FUNCTION 0x005338b0
int FUN_005338b0()
{
#if VERSION > 8
    FUN_00533800();
#else
    int w = g_0064db38;
    int h = g_0064db3c;
    if (gG_00698d8c && gG_00698d8c->V5() == w && gG_00698d8c->V7() == h) {
    } else {
        gG_00698d8c = FUN_004d8d80(w, h, gASY_00697184, 0);
        if (gG_00698d8c) {
            gG_00698d88 = 0;
            FUN_0050a090(0);
            FUN_0050a010(0, 0, w, h);
            FUN_0050a040(0, 0);
        }
    }
#if VERSION < V1_0_0_26
    FUN_005504d0();
#endif
#endif
    return 1;
}

// FUNCTION 0x00533930
int FUN_00533930()
{
    if (gG_00698d8c) {
        gG_00698d8c->V3();
        gG_00698d8c = 0;
    }
    gG_00698d88 = 0;
    if (gW_00698c80)
        FUN_005e8b95((void *)gW_00698c80);
    gW_00698c80 = 0;
#if VERSION >= V1_0_0_26
    FUN_v26_005a6cc0();
    FUN_v26_005a5140();
#else
    FUN_00550570();
#endif
    return 1;
}

#endif
#if VERSION < V1_0_0_26
// FUNCTION 0x00533980
char *FUN_00533980(char *src, char *dst)
{
    if (dst == 0)
        dst = gE_00698b70;
    strcpy(dst, src);
    FUN_004d4040(dst, g_0064dc88, 1);
    return dst;
}

// FUNCTION 0x005339d0
char *FUN_005339d0(char *src, char *dst)
{
    if (dst == 0)
        dst = gAF_00698a6c;
    strcpy(dst, src);
    FUN_004d4040(dst, gAR_00698c84, 1);
    return dst;
}

#endif
// FUNCTION 0x00533a20
int FUN_00533a20()
{
#if VERSION > 8
    FUN_00585e80();
    FUN_00583610();
    FUN_00585be0();
    FUN_0053fe80();
    FUN_0053ea30();
#else
    FUN_00585e80();
    FUN_0053ea30();
    FUN_00585be0();
    FUN_0053fe80();
    FUN_00583610();
#endif
    FUN_00562880()->V8(0);
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_00533800();
#endif
    return 1;
#else
    gE_00698c74 = FUN_004cd2c0(0x31525543);
    return FUN_005338b0();
#endif
}

// FUNCTION 0x00533ae0
int FUN_00533ae0()
{
    FUN_00585eb0();
    FUN_0053ea60();
    FUN_00585c20();
    FUN_005868b0();
    FUN_005862f0();
    FUN_0053fe50();
    FUN_005835a0();
    FUN_005628e0(0);
    FUN_00586050(0);
#if VERSION > 7
    FUN_v1512_0059a2a0();
#endif
#if VERSION < 9
    if (gE_00698c74)
        gE_00698c74->FUN_004cbc80(1);
    gE_00698c74 = 0;
#endif
#if VERSION > 7
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_00533930();
#endif
    FUN_v1512_00596280();
    return 1;
#else
    return FUN_00533930();
#endif
}

#if VERSION >= V1_0_0_26
#if VERSION < 9
class Value_00533ed0 {
public:
    CYString &FUN_00533ff0();
    void *m_00;
};
// A node of the tree of settings (CyXmlElement.cpp).
class Class_005340b0 {
public:
    virtual ~Class_005340b0();
    virtual bool V1();
    virtual bool V2(Class_005340b0 *child) = 0;
    virtual std::vector<Class_005340b0 *> *V3() = 0;
#if VERSION > 8
    virtual const std::vector<Class_005340b0 *> *V3() const = 0;
#endif
    Class_005340b0 *FUN_00535250(const char *name, int skip);
    CYString m_04;
    Value_00533ed0 m_10;
};
#endif
Class_005340b0 *__cdecl FUN_00538370();
#if VERSION > 7
class Class_005c4170 {          // the scripts
public:
    bool FUN_v26_005e4140(const CYString &name);
    void FUN_v26_005e41e0(const CYString &path);
};
Class_005c4170 *__cdecl FUN_005c4170();

// Loads what a group of the settings lists from the first folder that has it.
// FUNCTION v1512 0x005953c0
void FUN_v26_0054a1b0(const char *group, Folders_v1512 *folders, Folders_v1512 *scripts)
{
    Class_005340b0 *root = FUN_00538370()->FUN_00535250("XmlDataRoot", 0);
    std::vector<Class_005340b0 *> *list = root->FUN_00535250("DataGroups", 0)->FUN_00535250("LoadData", 0)->FUN_00535250(group, 0)->V3();
    Folders_v1512 usual;
    Folders_v1512 usualScripts;
    CYString unused;
    if (folders == 0) {
        usual.push_back(FUN_v1512_005d7d90("", 0));
        folders = &usual;
    }
    if (scripts == 0) {
        usualScripts.push_back(FUN_v1512_005d7d90("", 0));
        scripts = &usualScripts;
    }
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++) {
            Class_005340b0 *node = *it;
            CYString kind(node->m_04);
#if VERSION > 8
            CYString name(node->Value().FUN_00533ff0());
#else
            CYString name(node->m_10.FUN_00533ff0());
#endif
            if (kind.compareTo("LoadDataGroup", CYString::ignoreCase) == 0) {
                FUN_v26_0054a1b0(name, folders, scripts);
            } else if (kind.compareTo("LoadCam", CYString::ignoreCase) == 0) {
#if VERSION > 8
                FOR_EACH_IN(at, folders) {
#else
                Folders_v1512::iterator at;
#if VERSION > 8
                for (at = folders->begin(); at != folders->end(); STEP(at)) {
#else
                for (at = folders->begin(); at != folders->end(); ++at) {
#endif
#endif
                    CYString path(*at);
                    FILES->Below(&path, name);
                    if (FUN_004ca8e0()->V25(path))
                        goto done;
                }
                if (FUN_004ca8e0()->V25(FUN_v1512_005d7e00(name, 0)) == 0)
                    FUN_004bbce0("Unable to open cam data %s.", (const char *)name);
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor loads no scripts)
            } else if (kind.compareTo("LoadGPL", CYString::ignoreCase) == 0) {
                if (!FUN_005c4170()->FUN_v26_005e4140(name)) {
#if VERSION > 8
                    for (Folders_v1512::iterator at = scripts->begin(); at != scripts->end(); STEP(at)) {
#else
                    Folders_v1512::iterator at;
#if VERSION > 8
                    for (at = scripts->begin(); at != scripts->end(); STEP(at)) {
#else
                    for (at = scripts->begin(); at != scripts->end(); ++at) {
#endif
#endif
                        CYString path(*at);
                        FILES->Below(&path, name);
                        if (FILES->Exists(path)) {
                            CYString bytes;
                            if (path.isWide())
                                ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&bytes);
                            FUN_004bb6a0("Loaded GPL bytecode %s\r\n", path.isWide() ? bytes.data() : path.data());
                            FUN_005c4170()->FUN_v26_005e41e0(path);
                            goto done;
                        }
                    }
                    FUN_004bbce0("Unable to open bytecode data %s.", (const char *)name);
                }
#endif
            }
        done:;
        }
    }
}

// FUNCTION v1512 0x00595890
void FUN_v26_0054a410(Class_005340b0 *node, CamNames_v26 *names)
{
#if VERSION > 8
    if (0) { Folders_v1512 none; }     // FITTED: no code; only for its place, a round later
#endif
    std::vector<Class_005340b0 *> *list = node->V3();
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++)
            FUN_v26_0054a410(*it, names);
    } else {
        CYString kind(node->m_04);
#if VERSION > 8
        CYString name(node->Value().FUN_00533ff0());
#else
        CYString name(node->m_10.FUN_00533ff0());
#endif
        if (kind.compareTo("LoadCam", CYString::ignoreCase) == 0) {
            name.toLower();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            bool added = names->insert(name).second;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            ((RWTValSet<CYString, NameLess_005c5790> *)names)->insert(name);
#endif
        }
    }
}

int FUN_v26_0054a800(const CYString &name);
#if VERSION < 9
inline int LibraryOf(const CYString &name)
{
    int n = FUN_004ca8e0()->V9();
    CYString file;
    for (int i = 0; i < n; i++) {
        int id = FUN_004ca8e0()->V10(i);
        Library_004ca8e0 *library = FUN_004ca8e0()->V5(id);
        FILES->FileName(library->m_10, &file);
        if (file.compareTo(name, CYString::ignoreCase) == 0)
            return id;
    }
    return 0;
}
#endif

// FUNCTION v1512 0x00595a20
void FUN_v26_0054a5a0(const char *group)
{
    Class_005340b0 *root = FUN_00538370()->FUN_00535250("XmlDataRoot", 0);
    std::vector<Class_005340b0 *> *list = root->FUN_00535250("DataGroups", 0)->FUN_00535250("UnloadData", 0)->FUN_00535250(group, 0)->V3();
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++) {
            Class_005340b0 *node = *it;
            CYString kind(node->m_04);
#if VERSION > 8
            CYString name(node->Value().FUN_00533ff0());
#else
            CYString name(node->m_10.FUN_00533ff0());
#endif
            if (kind.compareTo("LoadDataGroup", CYString::ignoreCase) == 0) {
                FUN_v26_0054a5a0(name);
            } else if (kind.compareTo("LoadCam", CYString::ignoreCase) == 0) {
#if VERSION > 8
                int id = FUN_v26_0054a800(name);
#else
                int id = LibraryOf(name);
#endif
                if (id)
                    FUN_004ca8e0()->V27(id);
            } else if (kind.compareTo("LoadGPL", CYString::ignoreCase) == 0) {
            }
        }
    }
}
#else
void __cdecl FUN_004d4170(char *path, const char *name);
void __cdecl FUN_004d3fd0(const char *path, char *name);
class Class_005c4170 {          // the scripts
public:
    bool FUN_v26_005e4140(const char *name);
#if VERSION > V1_1_0_11
    bool FUN_v26_005e41e0(const char *path);
#else
    void FUN_v26_005e41e0(const char *path);
#endif
};
Class_005c4170 *__cdecl FUN_005c4170();

// Loads what a group of the settings lists: data libraries, scripts and further groups.
// FUNCTION v26 0x0054a1b0
void FUN_v26_0054a1b0(const char *group, const char *folder)
{
    char path[0x104];
    Class_005340b0 *root = FUN_00538370()->FUN_00535250("XmlDataRoot", 0);
    std::vector<Class_005340b0 *> *list = root->FUN_00535250("DataGroups", 0)->FUN_00535250("LoadData", 0)->FUN_00535250(group, 0)->V3();
    if (folder)
        strcpy(path, folder);
    else
        FUN_00533980("", path);
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++) {
            Class_005340b0 *node = *it;
            CYString kind(node->m_04);
            CYString name(node->m_10.FUN_00533ff0());
            if (_strcmpi(kind, "LoadDataGroup") == 0) {
                FUN_v26_0054a1b0(name, folder);
            } else if (_strcmpi(kind, "LoadCam") == 0) {
                char file[0x104];
                strcpy(file, path);
                FUN_004d4170(file, name);
                if (FUN_004ca8e0()->V25(file) == 0) {
                    if (FUN_004ca8e0()->V25(FUN_005339d0(name, 0)) == 0)
                        FUN_004bbce0("Unable to open cam data %s.", (const char *)name);
                }
            } else if (_strcmpi(kind, "LoadGPL") == 0) {
#if VERSION > V1_1_0_11
                if (!FUN_005c4170()->FUN_v26_005e4140(name)) {
                    if (FUN_005c4170()->FUN_v26_005e41e0(FUN_00533980(name, 0)))
                        FUN_004bb6a0("Bytecode loaded: %s\r\n", (const char *)name);
                    else
                        FUN_004bb6a0("Unable to load bytecode %s\r\n", (const char *)name);
                }
#else
                if (!FUN_005c4170()->FUN_v26_005e4140(name))
                    FUN_005c4170()->FUN_v26_005e41e0(FUN_00533980(name, 0));
#endif
            }
        }
    }
}

// The names of the data libraries a part of the settings lists.
// FUNCTION v26 0x0054a410
void FUN_v26_0054a410(Class_005340b0 *node, CamNames_v26 *names)
{
    std::vector<Class_005340b0 *> *list = node->V3();
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++)
            FUN_v26_0054a410(*it, names);
    } else {
        CYString kind(node->m_04);
        CYString name(node->m_10.FUN_00533ff0());
        if (_strcmpi(kind, "LoadCam") == 0) {
            name.toLower();
            bool added = names->insert(name).second;
        }
    }
}

int FUN_v26_0054a800(const char *name);

// Closes the data libraries a group of the settings lists.
// FUNCTION v26 0x0054a5a0
void FUN_v26_0054a5a0(const char *group)
{
    Class_005340b0 *root = FUN_00538370()->FUN_00535250("XmlDataRoot", 0);
    std::vector<Class_005340b0 *> *list = root->FUN_00535250("DataGroups", 0)->FUN_00535250("UnloadData", 0)->FUN_00535250(group, 0)->V3();
    if (list) {
        for (std::vector<Class_005340b0 *>::iterator it = list->begin(); it != list->end(); it++) {
            Class_005340b0 *node = *it;
            CYString kind(node->m_04);
            CYString name(node->m_10.FUN_00533ff0());
            if (_strcmpi(kind, "LoadDataGroup") == 0) {
                FUN_v26_0054a5a0(name);
            } else if (_strcmpi(kind, "LoadCam") == 0) {
                int id = FUN_v26_0054a800(name);
                if (id)
                    FUN_004ca8e0()->V27(id);
            } else if (_strcmpi(kind, "LoadGPL") == 0) {
            }
        }
    }
}

#endif
// FUNCTION v26 0x0054a760
void FUN_v26_0054a760()
{
    int n = FUN_004ca8e0()->V9();
    for (int i = 0; i < n; i++)
        FUN_004ca8e0()->V27(FUN_004ca8e0()->V10(i));
}

// FUNCTION v26 0x0054a7b0
void FUN_v26_0054a7b0()
{
    int n = FUN_004ca8e0()->V9();
    for (int i = 0; i < n; i++)
        FUN_004ca8e0()->V26(FUN_004ca8e0()->V10(i));
}

// The open data library of that name; 0: none.
#if VERSION > 7

// FUNCTION v1512 0x00595cc0
int FUN_v26_0054a800(const CYString &name)
{
    int n = FUN_004ca8e0()->V9();
    CYString file;
    for (int i = 0; i < n; i++) {
        int id = FUN_004ca8e0()->V10(i);
        Library_004ca8e0 *library = FUN_004ca8e0()->V5(id);
        FILES->FileName(library->m_10, &file);
        if (file.compareTo(name, CYString::ignoreCase) == 0)
            return id;
    }
    return 0;
}
#else
// FUNCTION v26 0x0054a800
int FUN_v26_0054a800(const char *name)
{
    int n = FUN_004ca8e0()->V9();
    for (int i = 0; i < n; i++) {
        int id = FUN_004ca8e0()->V10(i);
        Library_004ca8e0 *library = FUN_004ca8e0()->V5(id);
        char file[28];
        FUN_004d3fd0(library->m_10, file);
        if (_strcmpi(file, name) == 0)
            return id;
    }
    return 0;
}
#endif
#endif
