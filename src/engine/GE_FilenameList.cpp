// CL_FLAGS: /O2 /GX /Ob2 /YX
// The names of the data files and lists of them: an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv). Up to
// 1.0.0.4 the two paths were in EngineData.cpp.
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e9590 _strncpy
// AT 0x005e9e30 __stricmp
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v26 0x00592d00 ?_Sort@std@@YAXPAUFileEntry_v26@@00@Z
// AT v1512 0x005d8830 ?_Sort@std@@YAXPAUFileEntry_v26@@00@Z
// AT v1512 0x005d8b20 ?_Unguarded_partition@std@@YAPAUFileEntry_v26@@PAU2@0U2@@Z
// AT v1512 0x00594a90 ?FUN_v1512_00594a90@@YAPAV?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@XZ
// AT v26 0x00592f80 ?_Unguarded_partition@std@@YAPAUFileEntry_v26@@PAU2@0U2@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#if VERSION > 8
// FITTED: which headers stand in front of the library's. They set the numbers its small functions have in the compiler's queue, and with them which functions
// of the vector's iterators come a round late (the base class of the iterators at 100,904 to 102,300 bytes; these give 101,937).
#include <comdef.h>
#include <tchar.h>
#include <time.h>
#elif VERSION > 7
#include <math.h>        // FITTED: the order of the functions
#endif
#include <iostream>
#include "common/angle.h"
#include <functional>
#include "rw/tvordvec.h"
#pragma hdrstop         // its place and <math.h> are fitted to the order of the functions, not evidence
// (1.5.2.28: the precompiled part ends here)
#if VERSION > 7
#include "cglib/CYString.h"
#include "common/platformfiles_v1512.h"
#endif
#if VERSION > 8
#include "common/through.h"
#define FILEENTRY_LATE
#endif
#include "common/filelist.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION <= 8
#include <math.h>
#endif

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::vector<FileEntry_v26> &RWTValOrderedVector<FileEntry_v26>::std() { return *(std::vector<FileEntry_v26> *)this; }
#endif
#if VERSION > 7
// The two folders of the data files and the names found last.
#if VERSION > 8
CYString gB_v1512_0071c8a0;             // filled when it is first asked for
const CYString &FUN_v1512_005d7df0();
#else
CYString gB_v1512_0071c8a0("DATA");
#endif
#if VERSION > 8
// AT v1522 0x007e40bc ?g_v1522_007e40bc@@3VCYString@@A
CYString g_v1522_007e40bc;              // the same as a full path
#endif
CYString gD_v1512_0071c8d0;              // the disc's
CYString gA_v1512_0071c8c0;
CYString gB_v1512_0071c8b0;
std::list<CYString> *FUN_v1512_00594a90();

// FUNCTION v1512 0x005d7d90
const CYString &FUN_v1512_005d7d90(const CYString &name, CYString *to)
{
    if (to == 0)
        to = &gA_v1512_0071c8c0;
#if VERSION > 8
    *to = FUN_v1512_005d7df0();
    FILES->Below(to, name, true);
    return *to;
#else
    *to = name;
    FILES->SetFolder(to, gB_v1512_0071c8a0, 1);
    return *to;
#endif
}

#if VERSION > 8
// The same with the folder's full path.
// FUNCTION v1522 0x005ad930
const CYString &FUN_v1522_005ad930(const CYString &name, CYString *to)
{
    if (to == 0)
        to = &gA_v1512_0071c8c0;
    if ((g_v1522_007e40bc.length_ == 0)) {
        const CYString &folder = FUN_v1512_005d7df0();
        FILES->FullPath(folder, &g_v1522_007e40bc);
    }
    *to = g_v1522_007e40bc;
    FILES->Below(to, name, true);
    return *to;
}
#endif

// FUNCTION v1512 0x005d7dd0
void FUN_v1512_005d7dd0(const CYString &folder)
{
    FILES->FullPath(folder, &gB_v1512_0071c8a0);
}

#if VERSION > 8
// Sets the folder in full.
// FUNCTION v1522 0x005ad2d0
void FUN_v1522_005ad2d0(const CYString &folder)
{
    FILES->FullPath(folder, &g_v1522_007e40bc);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005ad4b0
#else
// FUNCTION v1512 0x005d7df0
#endif
#if VERSION > 8
// FUNCTION v1512 0x005d7e40
void FUN_v1512_005d7e40(const CYString &folder)
{
    FILES->FullPath(folder, &gD_v1512_0071c8d0);
}
#endif

const CYString &FUN_v1512_005d7df0()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: the order of the functions
    if (gB_v1512_0071c8a0.length() == 0) {
        CYString name("DATA");
        FILES->FullPath(name, &gB_v1512_0071c8a0);
    }
#endif
    return gB_v1512_0071c8a0;
}

#if VERSION > 8
// The folder in full.
// FUNCTION v1522 0x005ad530
const CYString &FUN_v1522_005ad530()
{
    if ((g_v1522_007e40bc.length_ == 0)) {
        const CYString &folder = FUN_v1512_005d7df0();
        FILES->FullPath(folder, &g_v1522_007e40bc);
    }
    return g_v1522_007e40bc;
}
#endif

// FUNCTION v1512 0x005d7e00
const CYString &FUN_v1512_005d7e00(const CYString &name, CYString *to)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: the order of the functions
#endif
    if (to == 0)
        to = &gB_v1512_0071c8b0;
    *to = name;
    FILES->SetFolder(to, gD_v1512_0071c8d0, 1);
    return *to;
}

#if VERSION <= 8
// FUNCTION v1512 0x005d7e40
void FUN_v1512_005d7e40(const CYString &folder)
{
    FILES->FullPath(folder, &gD_v1512_0071c8d0);
}
#else
void FUN_v1512_005d7e40(const CYString &folder);
#endif

// FUNCTION v1512 0x005d7e60
FileEntry_v26::FileEntry_v26(const CYString &name, int flags)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: the order of the functions
#endif
    m_00 = name;
    m_104 = flags;
}

#if VERSION > 8
// FUNCTION v1522 0x005aed70
#else
// FUNCTION v1512 0x005d7ec0
#endif
GE_FilenameList::~GE_FilenameList()
{
    files.std().clear();
}

// FUNCTION v1512 0x005d7fd0
bool GE_FilenameList::Add(const CYString &name, int flags)
{
    files.append(FileEntry_v26(name, flags));
    return true;
}

#if VERSION > 8
// FUNCTION v1522 0x005aec30
#else
// FUNCTION v1512 0x005d8070
#endif
void GE_FilenameList::Empty()
{
    files.std().clear();
}

// FUNCTION v1512 0x005d80c0
bool GE_FilenameList::Read(const CYString &pattern, std::list<CYString> *folders)
{
    void *find;
    if (folders == 0)
        folders = FUN_v1512_00594a90();
#if VERSION > 8
    for (std::list<CYString>::iterator it = folders->begin(); it != folders->end(); ++(std::list<CYString>::const_iterator &)it) {
#else
    for (std::list<CYString>::iterator it = folders->begin(); it != folders->end(); ++it) {
#endif
        CYString path(*it);
        FILES->Below(&path, pattern);
        if (FILES->FindFirst(path, 0, &find)) {
            CYString name;
            while (FILES->FindNext(find, &name))
                Add(name, FILES->FoundAttributes(find));
            FILES->FindEnd(find);
        }
    }
#if VERSION > 8
    files.sort();
#else
    std::sort(files.std().begin(), files.std().end());
#endif
    return true;
}
#else
void __cdecl FUN_004d4040(char *s, char *table, int n);
bool __cdecl FUN_004d35d0(const char *path, const char *folder);
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);
extern "C" int __cdecl FUN_004d3ad0(const char *pat, int a, void *find);
extern "C" char *__cdecl FUN_004d3ca0(void *find);
extern "C" int __cdecl FUN_004d3d50(void *find);
extern "C" void __cdecl FUN_004d3aa0(void *find);
char gE_00698b70[260];
char gAF_00698a6c[260];
#if !SOUNDEDIT
char g_0064dc88[260] = {
#include "0064dc88.h"
};
char gAR_00698c84[260];
#endif
#if SOUNDEDIT       // (the folder on the disc has no name here, the one of the game's data has: LIKELY)
#define g_0064dc88 gU_v20_0048735c
char gU_v20_0048735c[260];
char gAR_00698c84[260] = {
#include "00698c84.h"
};
#endif

inline bool operator<(const FileEntry_v26 &a, const FileEntry_v26 &b) { return _stricmp(a.m_00, b.m_00) < 0; }

// FUNCTION 0x00533980
char *FUN_00533980(const char *src, char *dst)
{
    if (dst == 0)
        dst = gE_00698b70;
    strcpy(dst, src);
    FUN_004d4040(dst, g_0064dc88, 1);
    return dst;
}

// FUNCTION v26 0x00592240
bool FUN_v26_00592240(const char *name)
{
    char path[0x104];
    strncpy(path, name, sizeof(path));
    path[sizeof(path) - 1] = 0;
    return FUN_004d35d0(path, g_0064dc88);
}

// FUNCTION 0x005339d0
char *FUN_005339d0(const char *src, char *dst)
{
    if (dst == 0)
        dst = gAF_00698a6c;
    strcpy(dst, src);
    FUN_004d4040(dst, gAR_00698c84, 1);
    return dst;
}

// FUNCTION v26 0x005922d0
// FUNCTION v20 0x00424380
bool FUN_v26_005922d0(const char *name)
{
    char path[0x104];
    strncpy(path, name, sizeof(path));
    path[sizeof(path) - 1] = 0;
    return FUN_004d35d0(path, gAR_00698c84);
}

// FUNCTION v26 0x00592310
FileEntry_v26::FileEntry_v26(const char *name, int flags)
{
    if (name)
        strcpy(m_00, name);
    else
        FUN_004d2e70(m_00, sizeof(m_00), 0);
    m_104 = flags;
}

// FUNCTION v26 0x00592370
GE_FilenameList::~GE_FilenameList()
{
    files.std().clear();
}

// FUNCTION v26 0x005923d0
bool GE_FilenameList::Add(const char *name, int flags)
{
    files.append(FileEntry_v26(name, flags));
    return true;
}

// FUNCTION v26 0x00592620
void GE_FilenameList::Empty()
{
    files.std().clear();
}

// FUNCTION v26 0x00592670
bool GE_FilenameList::Read(const char *pattern)
{
    strcpy(gE_00698b70, pattern);
    FUN_004d4040(gE_00698b70, g_0064dc88, 1);
    char find[0x24c];
    if (FUN_004d3ad0(gE_00698b70, 0, find)) {
        for (char *name = FUN_004d3ca0(find); name; name = FUN_004d3ca0(find))
            Add(name, FUN_004d3d50(find));
        FUN_004d3aa0(find);
        std::sort(files.std().begin(), files.std().end());
    }
    return true;
}
#endif
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_005af120 {
    void Nothing();
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005af120
void Part_v1522_005af120::Nothing()
{
    if (0) ((GE_FilenameList *)this)->GE_FilenameList::Read(*(CYString *)0, 0);     // FITTED: behind it in the order
}
#endif
#endif
