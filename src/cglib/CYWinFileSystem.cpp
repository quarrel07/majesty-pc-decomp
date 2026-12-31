// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj226 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8dd2 _toupper
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#if VERSION > 8
#include "cglib/CYWinFileSystem.h"
#include <ctype.h>       // (the precompiled part ends behind it)
#endif
#if VERSION > 7
#pragma hdrstop                         // (its place decides where <iostream>'s last initializer stands)
#endif
#include "common/pathcopy.h"

extern "C" {
extern int g_006569dc;
char g_00648f40 =
#include "00648f40.h"
;
void __stdcall FUN_004d2e70(void *p, int size, int val);
char *__stdcall FUN_00507e20(const char *s, int c);
void __cdecl FUN_004bb400(int err);
int __cdecl FUN_004bb410(void);
const char *__cdecl FUN_004bb420(int err);
void __cdecl FUN_004bb6a0(const char *text, ...);
}

#if VERSION < 8
#if VERSION >= V1_0_0_26
static char gB_v26_0067f9dc[0x104];

// FUNCTION v26 0x004df850
char *__cdecl FUN_v26_004df850(const char *s, char *to, int size)
{
    if (to == 0) {
        to = gB_v26_0067f9dc;
        size = 0x104;
    } else if (size == -1) {
        size = 0x7fffffff;
    }
    char *start = to;
    if (--size > 0) {
        while (size-- > 0) {
            if (*s == 0)
                break;
            *to++ = *s++;
        }
        *to = 0;
    }
    return start;
}
#endif

// FUNCTION 0x004d2fe0
int __cdecl FUN_004d2fe0(void)
{
    int err = GetLastError();
    FUN_004bb400(err);
    if (err > 0)
        err = -err;
    return err;
}

// FUNCTION 0x004d3000
HANDLE __cdecl FUN_004d3000(const char *path, int mode)
{
    DWORD access;
    DWORD share = 0;
    switch (mode & 0x7fff) {
    case 0:
        access = GENERIC_READ;
        share = FILE_SHARE_READ;
        break;
    case 1:
        access = GENERIC_WRITE;
        break;
    default:
        access = GENERIC_READ | GENERIC_WRITE;
        break;
    }
    HANDLE h = CreateFileA(path, access, share, 0, OPEN_EXISTING, ((access & 0x8000) << 12) | FILE_ATTRIBUTE_NORMAL, 0);
    if (h == INVALID_HANDLE_VALUE) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error opening, %s (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
    } else if (g_006569dc & 2)
        FUN_004bb6a0("Opened, %s\r\n", path);
    return h;
}

// FUNCTION 0x004d30b0
HANDLE __cdecl FUN_004d30b0(const char *path)
{
    HANDLE h = CreateFileA(path, GENERIC_READ | GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if (h == INVALID_HANDLE_VALUE) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error creating, %s (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
    } else if (g_006569dc & 2)
        FUN_004bb6a0("Created and opened, %s ref = %d\r\n", path, h);
    return h;
}

// FUNCTION 0x004d3130
int __cdecl FUN_004d3130(HANDLE h)
{
    if (!CloseHandle(h)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error closing file, %d, (%s)\r\n", h, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 2)
        FUN_004bb6a0("Closed, %d\r\n", h);
    return 0;
}

// FUNCTION 0x004d31b0
int __cdecl FUN_004d31b0(const char *path)
{
    if (!DeleteFileA(path)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error deleting file, %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d3220
int __cdecl FUN_004d3220(const char *path)
{
    SECURITY_ATTRIBUTES sa;
    sa.nLength = sizeof(sa);
    sa.lpSecurityDescriptor = 0;
    sa.bInheritHandle = 0;
    if (!CreateDirectoryA(path, &sa)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error creating directory, %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d32b0
DWORD __cdecl FUN_004d32b0(const char *path)
{
    DWORD attr = GetFileAttributesA(path);
    if (attr == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting file attribs, %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return 0xffffffff;
    }
    return attr;
}

// FUNCTION 0x004d3300
int __cdecl FUN_004d3300(const char *path, DWORD attr)
{
    if (!SetFileAttributesA(path, attr)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting file attribs, %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d3370
int __cdecl FUN_004d3370(HANDLE h, void *buf, DWORD size)
{
    DWORD got;
    if (!ReadFile(h, buf, size, &got, 0)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error reading from file, ref = %d, buff = %d, size = %d, (%s)\r\n", h, buf, size, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 4)
        FUN_004bb6a0("Read from file, ref = %d, buff = %d, size = %d\r\n", h, buf, got);
    return got;
}

// FUNCTION 0x004d3410
int __cdecl FUN_004d3410(HANDLE h, const void *buf, DWORD size)
{
    DWORD put;
    if (!WriteFile(h, buf, size, &put, 0)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error writing to file, ref = %d, buff = %d, size = %d, (%s)\r\n", h, buf, size, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 8)
        FUN_004bb6a0("Write to file, ref = %d, buff = %d, size = %d\r\n", h, buf, put);
    return put;
}

// FUNCTION 0x004d34b0
DWORD __cdecl FUN_004d34b0(HANDLE h, LONG pos, DWORD mode)
{
    DWORD r = SetFilePointer(h, pos, 0, mode);
    if (r == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error seeking in file, ref = %d, pos = %d, mode = %d, (%s)\r\n", h, pos, mode, FUN_004bb420(FUN_004bb410()));
    }
    return r;
}

// FUNCTION 0x004d3510
DWORD __cdecl FUN_004d3510(HANDLE h)
{
    DWORD r = GetFileSize(h, 0);
    if (r == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting file size, ref = %d, (%s)\r\n", h, FUN_004bb420(FUN_004bb410()));
    }
    return r;
}

// FUNCTION 0x004d3560
int __cdecl FUN_004d3560(const char *from, const char *to)
{
    if (!MoveFileA(from, to)) {
        int err = GetLastError();
        FUN_004bb400(err);
        if (g_006569dc & 1)
            FUN_004bb6a0("Error renaming %s to %s, (%s)\r\n", from, to, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d35d0
int __cdecl FUN_004d35d0(const char *path, char *buf)
{
    char *filePart;
    if (!GetFullPathNameA(path, MAX_PATH, buf, &filePart)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error expanding path name %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d3640
int __cdecl FUN_004d3640(char *buf)
{
    if (!GetCurrentDirectoryA(MAX_PATH, buf)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting the default dir, (%s)\r\n", FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d36b0
int __cdecl FUN_004d36b0(const char *path)
{
    if (!SetCurrentDirectoryA(path)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting the default dir to %s, (%s)\r\n", path, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION 0x004d3720
void __cdecl FUN_004d3720(char *out)
{
    char path[MAX_PATH];
    *out = 0;
    if (GetModuleFileNameA(0, path, MAX_PATH)) {
        char *base = out;
        strcpy(out, path);
        char *p = out + strlen(out) - 1;
        while (p >= out && *p != ':' && *p != '/' && *p != '\\')
            p--;
        if (*p == '/')
            g_00648f40 = '/';
        p++;
        if (p >= out + 2 && out[1] == ':')
            base = out + 2;
        base++;
        if (p > base)
            p--;
        *p = 0;
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e0090
int __cdecl FUN_v26_004e0090(HANDLE h)
{
    if (!SetEndOfFile(h)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting end of file(%s)\r\n", FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}
#endif

// FUNCTION 0x004d37d0
DWORD __cdecl FUN_004d37d0(int drive)
{
    char root[4];
    DWORD spc, bps, nfree, total;
    root[0] = drive + '@';
    root[1] = ':';
    root[2] = '\\';
    root[3] = 0;
    if (!GetDiskFreeSpaceA(drive ? root : 0, &spc, &bps, &nfree, &total)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting disk space attribs %s , (%s)\r\n", root, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return spc * bps * nfree;
}

// FUNCTION 0x004d3880
UINT __cdecl FUN_004d3880(int drive)
{
    char root[4];
    root[0] = drive + '@';
    root[1] = ':';
    root[2] = '\\';
    root[3] = 0;
    UINT t = GetDriveTypeA(drive ? root : 0);
    if (t == 0 && (g_006569dc & 1))
        FUN_004bb6a0("Error getting disk attribs %s\r\n", root);
    return t;
}

// FUNCTION 0x004d38e0
int __cdecl FUN_004d38e0(const char *path)
{
    HANDLE h = FUN_004d3000(path, 0);
    if (h == INVALID_HANDLE_VALUE)
        return 0;
    FUN_004d3130(h);
    return 1;
}

// FUNCTION 0x004d39d0
unsigned __cdecl FUN_004d39d0(const char *path, unsigned size)
{
    DWORD got;
    unsigned rate = 0;
    char *buf = (char *)malloc(size);
    if (buf != 0) {
        HANDLE h = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
        if (h != INVALID_HANDLE_VALUE) {
            DWORD high;
            unsigned total = 0;
            unsigned left = rate;
            GetFileSize(h, &high);
            DWORD start = timeGetTime();
            do {
                unsigned chunk = left > size ? size : left;
                if (!ReadFile(h, buf, chunk, &got, 0))
                    break;
                total += got;
                left -= got;
            } while (got != 0 && left != 0);
            rate = timeGetTime() - start;
            CloseHandle(h);
            rate = total / rate * 1000;
        }
        free(buf);
    }
    return rate;
}

struct Class_Find_004d3ca0 {
    char m_00;
    char m_01;
    char m_02[0x106];
    WIN32_FIND_DATAA m_108;
    HANDLE m_248;
};

// FUNCTION 0x004d3aa0
void __cdecl FUN_004d3aa0(Class_Find_004d3ca0 *f)
{
    if (f->m_248)
        FindClose(f->m_248);
    f->m_248 = 0;
}

// FUNCTION 0x004d3ad0
int __cdecl FUN_004d3ad0(const char *pat, int a, Class_Find_004d3ca0 *f)
{
    char buf[MAX_PATH];
    FUN_004d2e70(f, sizeof(Class_Find_004d3ca0), 0);
    const char *p = pat;
    while (*p)
        p++;
    p--;
    while (p >= pat && *p != ':' && *p != '/' && *p != '\\')
        p--;
    p++;
    char *dst = f->m_02;
    f->m_01 = 0;
    while (1) {
        if (!*p)
            break;
        if (*p == '.')
            f->m_01 = 1;
        *dst++ = *p++;
    }
    if (!f->m_01) {
        strcpy(buf, pat);
        strcat(buf, ".*");
        *dst++ = '.';
        *dst++ = '*';
        pat = buf;
    }
    *dst = 0;
    f->m_248 = FindFirstFileA(pat, &f->m_108);
    if (f->m_248 != INVALID_HANDLE_VALUE) {
        f->m_00 = 1;
        return 1;
    }
    return 0;
}

// FUNCTION 0x004d3be0
bool __cdecl FUN_004d3be0(const char *str, const char *pat)
{
    while (*pat) {
        if (*pat == '*') {
            const char *next = pat + 1;
            if (*next == 0)
                return 1;
            if (*next == '.' && pat[2] == 0)
                return true;
            if (*next == '.' && pat[2] == '*' && pat[3] == 0)
                return true;
            pat = str;
            while (*pat) {
                if (FUN_004d3be0(pat, next))
                    return 1;
                pat++;
            }
            return 0;
        }
        if (*pat == '?') {
            if (*str == 0)
                return 0;
        } else if (toupper(*pat) != toupper(*str))
            return 0;
        pat++;
        str++;
    }
    return *str == 0;
}


// FUNCTION 0x004d3ca0
char *__cdecl FUN_004d3ca0(Class_Find_004d3ca0 *f)
{
    for (;;) {
        if (f->m_00 == 0 && !FindNextFileA(f->m_248, &f->m_108))
            return 0;
        f->m_00 = 0;
        if (f->m_01 != 0 && !(f->m_108.dwFileAttributes & 0x10)) {
            char *e = FUN_00507e20(f->m_108.cFileName, '.');
            if (*e == 0) {
                *e = '.';
                e[1] = 0;
            }
        }
        if (FUN_004d3be0(f->m_108.cFileName, f->m_02))
            break;
    }
    if (f->m_01 == 0 && !(f->m_108.dwFileAttributes & 0x10)) {
        char *e = FUN_00507e20(f->m_108.cFileName, '.');
        if (*e == 0) {
            *e = '.';
            e[1] = 0;
        }
    }
    return f->m_108.cFileName;
}

// FUNCTION 0x004d3d50
DWORD __cdecl FUN_004d3d50(Class_Find_004d3ca0 *f)
{
    return f->m_108.dwFileAttributes;
}

// FUNCTION 0x004d3d60
DWORD __cdecl FUN_004d3d60(Class_Find_004d3ca0 *f)
{
    return f->m_108.ftLastWriteTime.dwLowDateTime;
}

// FUNCTION 0x004d3d70
DWORD __cdecl FUN_004d3d70(Class_Find_004d3ca0 *f)
{
    return f->m_108.nFileSizeLow;
}

// FUNCTION 0x004d3d80
int __cdecl FUN_004d3d80(const char *name)
{
    int count = 0;
    int kind = 1;
    for (; *name; name++) {
        char c = *name;
        if (c <= ' ' || c > '~' || c == ',')
            return 0;
        if (c == '*' || c == '?')
            kind = 2;
        if (c == ':' || c == '/' || c == '\\')
            count = 0;
        else if (c != '.')
            count++;
    }
    return count ? kind : 0;
}

// FUNCTION 0x004d3de0
void __cdecl FUN_004d3de0(const char *src, char *out)
{
    strcpy(out, src);
    char *p = out + strlen(out) - 1;
    while (p >= out && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    p++;
    char *base = out;
    if (p >= out + 2 && out[1] == ':')
        base = out + 2;
    base++;
    if (p > base)
        p--;
    *p = 0;
}

// FUNCTION 0x004d3e70
void __cdecl FUN_004d3e70(const char *src, char *out)
{
    const char *p = src + strlen(src) - 1;
    while (p >= src && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    strcpy(out, p + 1);
    *FUN_00507e20(out, '.') = 0;
}

// FUNCTION 0x004d3ee0
void __cdecl FUN_004d3ee0(const char *src, char *out)
{
    const char *p = src + strlen(src) - 1;
    while (p >= src && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    p++;
    p = FUN_00507e20(p, '.');
    if (*p)
        p++;
    strcpy(out, p);
}

// FUNCTION 0x004d3f50
int __cdecl FUN_004d3f50(char *path, const char *ext, char replace)
{
    char *end = path + strlen(path);
    char *p = end - 1;
    while (p > path) {
        char c = *p;
        if (c == '.') {
            if (!replace)
                return 0;
            end = p;
            break;
        }
        if (c == '/') {
            g_00648f40 = '/';
            break;
        }
        if (c == '\\')
            break;
        p--;
    }
    *end = '.';
    strcpy(end + 1, ext);
    return 1;
}

// FUNCTION 0x004d3fd0
void __cdecl FUN_004d3fd0(const char *src, char *out)
{
    const char *p = src + strlen(src) - 1;
    while (p >= src && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    strcpy(out, p + 1);
}

// FUNCTION 0x004d4040
void __cdecl FUN_004d4040(char *path, const char *dir, char keepPath)
{
    char tmp[MAX_PATH];
    if (!keepPath) {
        for (const char *q = path; *q; q++) {
            if (*q == '/' || *q == '\\' || *q == ':')
                return;
        }
    }
    strcpy(tmp, dir);
    char *end = tmp + strlen(tmp);
    if (tmp[0] && !(tmp[1] == ':' && tmp[2] == 0)) {
        if (end[-1] != '/' && end[-1] != '\\')
            *end++ = g_00648f40;
    }
    const char *p = path + strlen(path) - 1;
    while (p >= path && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    strcpy(end, p + 1);
    strcpy(path, tmp);
}

// FUNCTION 0x004d4170
void __cdecl FUN_004d4170(char *path, const char *name)
{
    char *end = path + strlen(path);
    if (path[0] && !(path[1] == ':' && path[2] == 0)) {
        if (end[-1] != '/' && end[-1] != '\\')
            *end++ = g_00648f40;
    }
    const char *p = name + strlen(name) - 1;
    while (p >= name && *p != ':' && *p != '/' && *p != '\\')
        p--;
    if (*p == '/')
        g_00648f40 = '/';
    strcpy(end, p + 1);
}
#else
// 1.5.1.2: the platform's file system is one object, and a name has one or two bytes a character. Every function first turns the
// name into what the system takes: two bytes stay only where the system has them (Windows NT).
#include "cglib/CYString.h"
#include "common/platformfiles_v1512.h"
// AT v26 0x00609420 _towupper
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x004e5150 ?setWide@CYString@@QAE_NH@Z
// AT v1512 0x004e3970 ?resize@CYString@@QAEXH@Z
extern "C" unsigned short __cdecl towupper(unsigned short c);

class Handles_v1512;                    // the object's face in filehandles_v1512.h

// The members of CYString that are new in 2011 (src/cglib/CYString.cpp).
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
    CYString &fromBytes_v1512_004e4340(const char *s);
    CYString &appendPart_v1512_004e4a00(const char *s, int from, int to);
    CYString &appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to);
};
// AT v1512 0x004e3e80 ?toBytes_v1512_004e3e80@Bytes_v1512@@QBE_NPAVCYString@@@Z
// AT v1512 0x004e4340 ?fromBytes_v1512_004e4340@Bytes_v1512@@QAEAAVCYString@@PBD@Z
// AT v1512 0x004e4a00 ?appendPart_v1512_004e4a00@Bytes_v1512@@QAEAAVCYString@@PBDHH@Z
// AT v1512 0x004e4cc0 ?appendPart_v1512_004e4cc0@Bytes_v1512@@QAEAAVCYString@@PBGHH@Z

inline void Append(CYString *to, const CYString &s, int from, int end)
{
    if (s.isWide())
        ((Bytes_v1512 *)to)->appendPart_v1512_004e4cc0((const unsigned short *)s.data(), from, end);
    else
        ((Bytes_v1512 *)to)->appendPart_v1512_004e4a00(s.data(), from, end);
}

#if VERSION > 8
// (macros: the program has no copy of its own; that some of the places keep their arguments in locals is FITTED)
#define APPEND(to, s, from, end) \
    if ((s).isWide()) \
        ((Bytes_v1512 *)(to))->appendPart_v1512_004e4cc0((const unsigned short *)(s).data(), from, end); \
    else \
        ((Bytes_v1512 *)(to))->appendPart_v1512_004e4a00((s).data(), from, end)
#define APPEND_BOTH(to, s, from, end) do { \
    int last = end; \
    int at = from; \
    APPEND(to, s, at, last); } while (0)
#endif
// The system (src/cglib/CYWinApp.cpp); only the slot used here.
class Class_004dc8d0 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c(); virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
#if VERSION > 8
    virtual void v1522_38();
#endif
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c(); virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54();
    virtual bool TakesWide();
};
Class_004dc8d0 *__cdecl FUN_004de410();

inline void ToSystem(const CYString &path, CYString *name)
{
    if (path.isWide() && !FUN_004de410()->TakesWide())
        ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(name);
    else
        *name = path;
}
#define WIDE(name) ((const unsigned short *)(name).data())

inline CYChar Upper(CYChar c)
{
    if (c.wide & 0xff00)
        return towupper(c.wide);
    return (unsigned char)toupper(c.wide);
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define SHOWN(name) (name).data()
#else
// A name for a message: in bytes.
// FUNCTION v1522 0x00643970
CYString __cdecl Shown_v1522(const CYString &name)
{
    CYString s;
    if (name.isWide())
        ((const Bytes_v1512 &)name).toBytes_v1512_004e3e80(&s);
    return s;
}
#define SHOWN(name) Shown_v1522(name).data()
#endif
#else
#define SHOWN(name) (name).data()
#endif

// The error of the last call as a negative number.
// FUNCTION v1512 0x00534590
int __cdecl FUN_004d2fe0(void)
{
    int err = GetLastError();
    FUN_004bb400(err);
    if (err > 0)
        err = -err;
    return err;
}

// FUNCTION v1512 0x005345b0
void __cdecl FUN_v1512_005345b0(int err)
{
    FUN_004bb400(err);
}

static CYString gC_v1512_00719658;

// Where the file really is: here always at its own name.
// FUNCTION v1512 0x005345f0
CYString &CYWinFileSystem::Resolve(const CYString &path, CYString *to)
{
    if (to == 0)
        to = &gC_v1512_00719658;
    *to = path;
    return *to;
}

// FUNCTION v1512 0x00534610
int CYWinFileSystem::Open(const CYString &path, int mode)
{
    DWORD access;
    DWORD share = 0;
    DWORD how = OPEN_EXISTING;
    if (mode & 0x4000)
        how = OPEN_ALWAYS;
    switch (mode & 0xff) {
    case 0:
        access = GENERIC_READ;
        share = FILE_SHARE_READ;
        break;
    case 1:
        access = GENERIC_WRITE;
        break;
    default:
        access = GENERIC_READ | GENERIC_WRITE;
        break;
    }
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    HANDLE h;
    if (name.isWide() && FUN_004de410()->TakesWide())
        h = CreateFileW(WIDE(name), access, share, 0, how, ((access & 0x8000) << 12) | FILE_ATTRIBUTE_NORMAL, 0);
    else
        h = CreateFileA(name, access, share, 0, how, ((access & 0x8000) << 12) | FILE_ATTRIBUTE_NORMAL, 0);
    if (h == INVALID_HANDLE_VALUE) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error opening, %s (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
    } else if (g_006569dc & 2)
        FUN_004bb6a0("Opened, %s\r\n", SHOWN(name));
    return (int)h;
}

// FUNCTION v1512 0x00534790
int CYWinFileSystem::Create(const CYString &path, int mode)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    HANDLE h;
    if (name.isWide() && FUN_004de410()->TakesWide())
        h = CreateFileW(WIDE(name), GENERIC_READ | GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    else
        h = CreateFileA(name, GENERIC_READ | GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if (h == INVALID_HANDLE_VALUE) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error creating, %s (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
    } else if (g_006569dc & 2)
        FUN_004bb6a0("Created and opened, %s ref = %d\r\n", SHOWN(name), h);
    return (int)h;
}

// FUNCTION v1512 0x005348d0
int CYWinFileSystem::Close(int h)
{
    if (!CloseHandle((HANDLE)h)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error closing file, %d, (%s)\r\n", h, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 2)
        FUN_004bb6a0("Closed, %d\r\n", h);
    return 0;
}

// FUNCTION v1512 0x00534950
int CYWinFileSystem::Delete(const CYString &path)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    BOOL ok;
    if (name.isWide() && FUN_004de410()->TakesWide())
        ok = DeleteFileW(WIDE(name));
    else
        ok = DeleteFileA(name);
    if (!ok) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error deleting file, %s, (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x00534a90
int CYWinFileSystem::MakeFolder(const CYString &path)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    SECURITY_ATTRIBUTES sa;
    sa.nLength = sizeof(sa);
    sa.lpSecurityDescriptor = 0;
    sa.bInheritHandle = 0;
    BOOL ok;
    if (name.isWide() && FUN_004de410()->TakesWide())
        ok = CreateDirectoryW(WIDE(name), &sa);
    else
        CreateDirectoryA(name, &sa);        // what it gives back is lost: `ok` stays as it was
    if (!ok) {
#if VERSION > 8
        DWORD error = GetLastError();       // named: without the name the constant 0 gets a register
        FUN_004bb400(error);
#else
        FUN_004bb400(GetLastError());
#endif
        if (g_006569dc & 1)
            FUN_004bb6a0("Error creating directory, %s, (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x00534bf0
int CYWinFileSystem::GetAttributes(const CYString &path, unsigned long *to)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    DWORD attr;
    if (name.isWide() && FUN_004de410()->TakesWide())
        attr = GetFileAttributesW(WIDE(name));
    else
        attr = GetFileAttributesA(name);
    if (attr == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting file attribs, %s, (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return -1;
    }
    *to = attr;
    return 0;
}

// FUNCTION v1512 0x00534d20
int CYWinFileSystem::SetAttributes(const CYString &path, unsigned long attr)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    BOOL ok;
    if (name.isWide() && FUN_004de410()->TakesWide())
        ok = SetFileAttributesW(WIDE(name), attr);
    else
        ok = SetFileAttributesA(name, attr);
    if (!ok) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting file attribs, %s, (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x00534e60
int CYWinFileSystem::Read(int h, void *buf, unsigned long size)
{
    DWORD got;
    if (!ReadFile((HANDLE)h, buf, size, &got, 0)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error reading from file, ref = %d, buff = %d, size = %d, (%s)\r\n", h, buf, size, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 4)
        FUN_004bb6a0("Read from file, ref = %d, buff = %d, size = %d\r\n", h, buf, got);
    return got;
}

// FUNCTION v1512 0x00534f00
int CYWinFileSystem::Write(int h, const void *buf, unsigned long size)
{
    DWORD put;
    if (!WriteFile((HANDLE)h, buf, size, &put, 0)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error writing to file, ref = %d, buff = %d, size = %d, (%s)\r\n", h, buf, size, FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    if (g_006569dc & 8)
        FUN_004bb6a0("Write to file, ref = %d, buff = %d, size = %d\r\n", h, buf, put);
    return put;
}

// FUNCTION v1512 0x00534fa0
int CYWinFileSystem::Seek(int h, long pos, unsigned long mode)
{
    DWORD r = SetFilePointer((HANDLE)h, pos, 0, mode);
    if (r == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error seeking in file, ref = %d, pos = %d, mode = %d, (%s)\r\n", h, pos, mode, FUN_004bb420(FUN_004bb410()));
    }
    return r;
}

// FUNCTION v1512 0x00535010
int CYWinFileSystem::Size(int h)
{
    DWORD r = GetFileSize((HANDLE)h, 0);
    if (r == 0xffffffff) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting file size, ref = %d, (%s)\r\n", h, FUN_004bb420(FUN_004bb410()));
    }
    return r;
}

// FUNCTION v1512 0x00535070
int CYWinFileSystem::Rename(const CYString &from, const CYString &to)
{
    CYString toName;
    CYString fromName;
#if VERSION > 8
    if (from.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)from).toBytes_v1512_004e3e80((&fromName)); else *(&fromName) = from;
#else
    ToSystem(from, &fromName);
#endif
#if VERSION > 8
    if (to.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)to).toBytes_v1512_004e3e80((&toName)); else *(&toName) = to;
#else
    ToSystem(to, &toName);
#endif
    BOOL ok;
    if ((fromName.isWide() || toName.isWide()) && FUN_004de410()->TakesWide()) {
        fromName.setWide(1);
        toName.setWide(1);
        ok = MoveFileW(WIDE(fromName), WIDE(toName));
    } else
        ok = MoveFileA(fromName, toName);
    if (!ok) {
        int err = GetLastError();
        FUN_004bb400(err);
        if (g_006569dc & 1)
            FUN_004bb6a0("Error renaming %s to %s, (%s)\r\n", SHOWN(fromName), SHOWN(toName), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x00535240
int CYWinFileSystem::FullPath(const CYString &path, CYString *to)
{
    void *part;
    CYString name;
    if (!FUN_004de410()->TakesWide())
        ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
    else
        name = path;
    int unit = 1;
    int need;
    if (FUN_004de410()->TakesWide()) {
        name.setWide(1);
        need = GetFullPathNameW(WIDE(name), 0, 0, (WCHAR **)&part);
        unit = 2;
    } else
        need = GetFullPathNameA(name, 0, 0, (char **)&part);
    if (need) {
        void *buf = malloc((need + 2) * unit);
        if (buf) {
            int ok;
            if (FUN_004de410()->TakesWide())
                ok = GetFullPathNameW(WIDE(name), need + 1, (WCHAR *)buf, (WCHAR **)&part);
            else
                ok = GetFullPathNameA(name, need + 1, (char *)buf, (char **)&part);
            if (!ok) {
                FUN_004bb400(GetLastError());
                if (g_006569dc & 1)
                    FUN_004bb6a0("Error expanding path name %s, (%s)\r\n",
#if VERSION > 8
#if PROGRAM_OF_9 != 1
                        Shown_v1522(path),
#else
                        path,
#endif
#else
                        path,
#endif
                        FUN_004bb420(FUN_004bb410()));
                free(buf);
                return FUN_004d2fe0();
            }
            to->clear();
            if (FUN_004de410()->TakesWide())
                *to = (const unsigned short *)buf;
            else
                ((Bytes_v1512 *)to)->fromBytes_v1512_004e4340((const char *)buf);
            free(buf);
        }
    }
    return 0;
}

// FUNCTION v1512 0x00535440
int CYWinFileSystem::CurrentFolder(CYString *to)
{
    int unit = 1;
    int need;
    char none = 0;
    if (FUN_004de410()->TakesWide()) {
        need = GetCurrentDirectoryW(0, (WCHAR *)&none);
        unit = 2;
    } else
        need = GetCurrentDirectoryA(0, &none);
    if (need) {
        void *buf = malloc((need + 2) * unit);
        if (buf) {
            int ok;
            if (FUN_004de410()->TakesWide())
                ok = GetCurrentDirectoryW(need + 1, (WCHAR *)buf);
            else
                ok = GetCurrentDirectoryA(need + 1, (char *)buf);
            if (!ok) {
                FUN_004bb400(GetLastError());
                if (g_006569dc & 1)
                    FUN_004bb6a0("Error getting the default dir, (%s)\r\n", FUN_004bb420(FUN_004bb410()));
                free(buf);
                return FUN_004d2fe0();
            }
            to->clear();
            if (FUN_004de410()->TakesWide())
                *to = (const unsigned short *)buf;
            else
                ((Bytes_v1512 *)to)->fromBytes_v1512_004e4340((const char *)buf);
            free(buf);
        }
    }
    return 0;
}

// FUNCTION v1512 0x00535590
int CYWinFileSystem::SetCurrentFolder(const CYString &path)
{
    CYString name;
#if VERSION > 8
    if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
    ToSystem(path, &name);
#endif
    BOOL ok;
    if (name.isWide() && FUN_004de410()->TakesWide())
        ok = SetCurrentDirectoryW(WIDE(name));
    else
        ok = SetCurrentDirectoryA(name);
    if (!ok) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting the default dir to %s, (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x005356d0
void CYWinFileSystem::ProgramFolder(CYString *to)
{
    WCHAR path[MAX_PATH];               // room for wide characters, but the call gives bytes
    if (GetModuleFileNameA(0, (char *)path, MAX_PATH)) {
        CYString name;
        ((Bytes_v1512 &)name).fromBytes_v1512_004e4340((char *)path);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (0) ((Text_v902_004fc7a0 &)name).Set(WIDE(name));          // (the same)
#endif
#if VERSION > 8
        if (0) ((Text_v1522_00643930 &)name).Set("");      // FITTED for the order of the functions
#if PROGRAM_OF_9 == 1
        if (0) ((Text_v1522_00643930 &)name).IndexOf("", 0, 0);
#endif
#endif
        Folder(name, to);
    }
}

// FUNCTION v1512 0x00535770
int CYWinFileSystem::Truncate(int h)
{
    if (!SetEndOfFile((HANDLE)h)) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error setting end of file(%s)\r\n", FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    return 0;
}

// FUNCTION v1512 0x005357e0
int CYWinFileSystem::FreeSpace(const CYString &drive, unsigned long *to)
{
    DWORD spc, bps, nfree, total;
    CYString name;
#if VERSION > 8
    if (drive.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)drive).toBytes_v1512_004e3e80((&name)); else *(&name) = drive;
#else
    ToSystem(drive, &name);
#endif
    BOOL ok;
    if (name.isWide() && FUN_004de410()->TakesWide())
        ok = GetDiskFreeSpaceW(name.length() ? WIDE(name) : 0, &spc, &bps, &nfree, &total);
    else
        ok = GetDiskFreeSpaceA(name.length() ? name.data() : 0, &spc, &bps, &nfree, &total);
    if (!ok) {
        FUN_004bb400(GetLastError());
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting disk space attribs %s , (%s)\r\n", SHOWN(name), FUN_004bb420(FUN_004bb410()));
        return FUN_004d2fe0();
    }
    *to = spc * bps * nfree;
    return 0;
}

// FUNCTION v1512 0x00535970
int CYWinFileSystem::DriveType(const CYString &drive, unsigned long *to)
{
    CYString name;
#if VERSION > 8
    if (drive.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)drive).toBytes_v1512_004e3e80((&name)); else *(&name) = drive;
#else
    ToSystem(drive, &name);
#endif
    UINT t;
    if (name.isWide() && FUN_004de410()->TakesWide())
        t = GetDriveTypeW(name.length() ? WIDE(name) : 0);
    else
        t = GetDriveTypeA(name.length() ? name.data() : 0);
    if (t == 0) {
        if (g_006569dc & 1)
            FUN_004bb6a0("Error getting disk attribs %s\r\n", SHOWN(name));
        return 1;
    }
    *to = t;
    return 0;
}

// FUNCTION v1512 0x00535a90
unsigned CYWinFileSystem::Speed(const CYString &path, unsigned size, unsigned block)
{
    DWORD got;
    unsigned rate = 0;
    char *buf = (char *)malloc(size);
    if (buf != 0) {
        CYString name;
#if VERSION > 8
        if (path.isWide() && !FUN_004de410()->TakesWide()) ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80((&name)); else *(&name) = path;
#else
        ToSystem(path, &name);
#endif
        HANDLE h;
        if (name.isWide() && FUN_004de410()->TakesWide())
            h = CreateFileW(WIDE(name), GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
        else
            h = CreateFileA(name, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
        if (h != INVALID_HANDLE_VALUE) {
            DWORD high;
            unsigned total = 0;
            unsigned left = rate;
            GetFileSize(h, &high);
            DWORD start = timeGetTime();
            do {
                unsigned chunk = left > size ? size : left;
                if (!ReadFile(h, buf, chunk, &got, 0))
                    break;
                total += got;
                left -= got;
            } while (got != 0 && left != 0);
            rate = timeGetTime() - start;
            CloseHandle(h);
            rate = total / rate * 1000;
        }
        free(buf);
    }
    return rate;
}

// A search for files: what is common to both kinds.
class Find_v1512_006872cc {
public:
    Find_v1512_006872cc();
    virtual ~Find_v1512_006872cc();
    virtual void Reset() = 0;
    char m_04;                          // the first file is already found
    char m_05;                          // the pattern has a dot
    CYString m_08;                      // the pattern without its folder
    CYString m_14;                      // the name found
    HANDLE m_20;
};
class FindA_v1512_006872d4 : public Find_v1512_006872cc {
public:
    FindA_v1512_006872d4();
    ~FindA_v1512_006872d4();
    void Reset();
    WIN32_FIND_DATAA m_24;
};
class FindW_v1512_006872dc : public Find_v1512_006872cc {
public:
    FindW_v1512_006872dc();
    ~FindW_v1512_006872dc();
    void Reset();
    WIN32_FIND_DATAW m_24;
};

// FUNCTION v1512 0x00535c30
Find_v1512_006872cc::Find_v1512_006872cc()
{
    m_04 = 0;
    m_05 = 0;
    m_20 = 0;
}

// FUNCTION v1512 0x00535cb0
Find_v1512_006872cc::~Find_v1512_006872cc()
{
    if (m_20)
        FindClose(m_20);
    m_20 = 0;
}

// FUNCTION v1512 0x00535d20
void Find_v1512_006872cc::Reset()
{
    if (m_20)
        FindClose(m_20);
    m_20 = 0;
    m_04 = 0;
    m_05 = 0;
    m_08.clear();
}

// FUNCTION v1512 0x00535d60
FindA_v1512_006872d4::FindA_v1512_006872d4()
{
    FUN_004d2e70(&m_24, sizeof(m_24), 0);
}

// FUNCTION v1512 0x00535df0
FindA_v1512_006872d4::~FindA_v1512_006872d4()
{
}

// FUNCTION v1512 0x00535e60
void FindA_v1512_006872d4::Reset()
{
    Find_v1512_006872cc::Reset();
    FUN_004d2e70(&m_24, sizeof(m_24), 0);
}

// FUNCTION v1512 0x00535eb0
FindW_v1512_006872dc::FindW_v1512_006872dc()
{
    FUN_004d2e70(&m_24, sizeof(m_24), 0);
}

// FUNCTION v1512 0x00535f40
FindW_v1512_006872dc::~FindW_v1512_006872dc()
{
}

// FUNCTION v1512 0x00535fb0
void FindW_v1512_006872dc::Reset()
{
    Find_v1512_006872cc::Reset();
    FUN_004d2e70(&m_24, sizeof(m_24), 0);
}

// FUNCTION v1512 0x00536000
void CYWinFileSystem::FindEnd(void *find)
{
    Find_v1512_006872cc *f = (Find_v1512_006872cc *)find;
    if (f->m_20)
        FindClose(f->m_20);
    f->m_20 = 0;
    delete f;
}

// FUNCTION v1512 0x00536030
int CYWinFileSystem::FindFirst(const CYString &pattern, int a, void **find)
{
    CYString path(pattern);
    *find = 0;
    Find_v1512_006872cc *f;
    if (FUN_004de410()->TakesWide())
        f = new FindW_v1512_006872dc;
    else
        f = new FindA_v1512_006872d4;
#if VERSION > 8
    int i = path.length();
    while (--i >= 0 && !(path.at(i).wide == ':' || path.at(i).wide == '/' || path.at(i).wide == '\\'))
        ;
#else
    int i = path.length() - 1;
    for (; i >= 0; i--) {
        if (path.at(i) == CYChar(':') || path.at(i) == CYChar('/') || path.at(i) == CYChar('\\'))
            break;
    }
#endif
    i++;
    f->m_08.clear();
    f->m_05 = 0;
    while (1) {
        if (i >= path.length())
            break;
#if VERSION > 8
        if (path.at(i).wide == '.')
#else
        if (path.at(i) == CYChar('.'))
#endif
            f->m_05 = 1;
        f->m_08 += path.at(i);
        i++;
    }
    if (!f->m_05) {
        path += ".*";
        f->m_08 += ".*";
    }
    CYString name;
    if (!FUN_004de410()->TakesWide())
        ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
    else {
        name = path;
        name.setWide(1);
    }
    if (FUN_004de410()->TakesWide())
        f->m_20 = FindFirstFileW(WIDE(name), &((FindW_v1512_006872dc *)f)->m_24);
    else
        f->m_20 = FindFirstFileA(name, &((FindA_v1512_006872d4 *)f)->m_24);
    if (f->m_20 != INVALID_HANDLE_VALUE) {
        f->m_04 = 1;
        *find = f;
        return 1;
    }
    f->m_20 = 0;
    delete f;
    return 0;
}

// Whether a name fits a pattern with * and ?.
// FUNCTION v1512 0x00536310
int CYWinFileSystem::Fits(const CYString &str, const CYString &pat)
{
    int p = 0;
    int s = 0;
#if VERSION > 8
    for (; p < pat.length(); p++, s++) {        // a `for`: it lowers the cost of what is taken in line in its body
#else
    while (p < pat.length()) {
#endif
#if VERSION > 8
        if (pat.at(p).wide == '*') {
#else
        if (pat.at(p) == CYChar('*')) {
#endif
            int next = p + 1;
            if (next >= pat.length())
                return 1;
#if VERSION > 8
            if (pat.at(next).wide == '.' && p + 2 >= pat.length())
#else
            if (pat.at(next) == CYChar('.') && p + 2 >= pat.length())
#endif
                return 1;
#if VERSION > 8
            if (pat.at(next).wide == '.' && pat.at(p + 2).wide == '*' && p + 3 >= pat.length())
#else
            if (pat.at(next) == CYChar('.') && pat.at(p + 2) == CYChar('*') && p + 3 >= pat.length())
#endif
                return 1;
            for (p = s; p < str.length(); p++) {
                CYString rest;
#if VERSION > 8
                APPEND(&rest, str, p, str.length());
#else
                Append(&rest, str, p, str.length());
#endif
                CYString after;
#if VERSION > 8
                APPEND(&after, pat, next, pat.length());
#else
                Append(&after, pat, next, pat.length());
#endif
                if (Fits(rest, after))
                    return 1;
            }
            return 0;
        }
#if VERSION > 8
        if (pat.at(p).wide == '?') {
#else
        if (pat.at(p) == CYChar('?')) {
#endif
            if (s >= str.length())
                return 0;
#if VERSION > 8
        } else {
            CYChar b = str.at(s);
            if (b.wide & 0xff00)
                b.wide = towupper(b.wide);
            else
                b.wide = (unsigned char)toupper(b.wide);
            CYChar a = pat.at(p);
            if (a.wide & 0xff00)
                a.wide = towupper(a.wide);
            else
                a.wide = (unsigned char)toupper(a.wide);
            if (a.wide != b.wide)
                return 0;
        }
#else
        } else if (!(Upper(pat.at(p)) == Upper(str.at(s))))
            return 0;
#endif
#if VERSION > 8
#else
        p++;
        s++;
#endif
    }
    return s >= str.length();
}

inline DWORD Attributes(Find_v1512_006872cc *f)
{
    if (FUN_004de410()->TakesWide())
        return ((FindW_v1512_006872dc *)f)->m_24.dwFileAttributes;
    return ((FindA_v1512_006872d4 *)f)->m_24.dwFileAttributes;
}

#if VERSION > 8
// A name without a dot gets one, unless it is a folder's.
// FUNCTION v1522 0x00645670
static void __cdecl AddDot_v1522(Find_v1512_006872cc *f)
{
    if (!(((FUN_004de410()->TakesWide()) ? ((FindW_v1512_006872dc *)f)->m_24.dwFileAttributes : ((FindA_v1512_006872d4 *)f)->m_24.dwFileAttributes) & 0x10)) {
        if (f->m_14.index(".", strlen("."), 0, 1) == -1)
            f->m_14 += CYChar('.');
    }
}
#endif

// FUNCTION v1512 0x005365d0
bool CYWinFileSystem::FindNext(void *find, CYString *to)
{
    Find_v1512_006872cc *f = (Find_v1512_006872cc *)find;
    CYString &name = f->m_14;
    name.clear();
    for (;;) {
        if (!f->m_04) {
            if (FUN_004de410()->TakesWide()) {
                if (!FindNextFileW(f->m_20, &((FindW_v1512_006872dc *)f)->m_24))
                    return false;
            } else {
                if (!FindNextFileA(f->m_20, &((FindA_v1512_006872d4 *)f)->m_24))
                    return false;
            }
        }
        f->m_04 = 0;
        if (FUN_004de410()->TakesWide())
            name = (const unsigned short *)((FindW_v1512_006872dc *)f)->m_24.cFileName;
        else
            name = ((FindA_v1512_006872d4 *)f)->m_24.cFileName;
#if VERSION > 8
        if (f->m_05 && !(((FUN_004de410()->TakesWide()) ? ((FindW_v1512_006872dc *)f)->m_24.dwFileAttributes : ((FindA_v1512_006872d4 *)f)->m_24.dwFileAttributes) & 0x10)) {
#else
        if (f->m_05 && !(Attributes(f) & 0x10)) {
#endif
            if (name.index(".", strlen("."), 0, 1) == -1)
                name += CYChar('.');
        }
        if (Fits(name, f->m_08))
            break;
    }
#if VERSION > 8
    if (!f->m_05)
        AddDot_v1522(f);
#else
    if (!f->m_05 && !(Attributes(f) & 0x10)) {
        if (name.index(".", strlen("."), 0, 1) == -1)
            name += CYChar('.');
    }
#endif
    *to = name;
    return to->length() != 0;
}

// FUNCTION v1512 0x00536760
unsigned long CYWinFileSystem::FoundAttributes(void *f)
{
    if (FUN_004de410()->TakesWide())
        return ((FindW_v1512_006872dc *)f)->m_24.dwFileAttributes;
    return ((FindA_v1512_006872d4 *)f)->m_24.dwFileAttributes;
}

// FUNCTION v1512 0x00536790
unsigned long CYWinFileSystem::FoundTime(void *f)
{
    if (FUN_004de410()->TakesWide())
        return ((FindW_v1512_006872dc *)f)->m_24.ftLastWriteTime.dwLowDateTime;
    return ((FindA_v1512_006872d4 *)f)->m_24.ftLastWriteTime.dwLowDateTime;
}

// FUNCTION v1512 0x005367c0
unsigned long CYWinFileSystem::FoundSize(void *f)
{
    if (FUN_004de410()->TakesWide())
        return ((FindW_v1512_006872dc *)f)->m_24.nFileSizeLow;
    return ((FindA_v1512_006872d4 *)f)->m_24.nFileSizeLow;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
#endif
#endif

// FUNCTION v1512 0x005367f0
int CYWinFileSystem::V74(int a)
{
    return 1;
}

#if VERSION > 8
static
#endif
int __cdecl FUN_v1512_00536890(const CYString &path);

#if VERSION > 8
// FUNCTION v1522 0x006457f0
bool CYWinFileSystem::FromRoot_v1522(const CYString &path)
{
    if (path.length() >= 2) {
        if (path.at(0).wide == '\\' && path.at(1).wide == '\\')
            return true;
        if (path.at(0).wide == '/' && path.at(1).wide == '/')
            return true;
        if (path.length() >= 3 && ((path.at(0).wide >= 'A' && path.at(0).wide <= 'Z') || (path.at(0).wide >= 'a' && path.at(0).wide <= 'z')) && path.at(1).wide == ':'
            && (path.at(2).wide == '\\' || path.at(2).wide == '/'))
            return true;
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00536800
void CYWinFileSystem::Folder(const CYString &path, CYString *to)
{
    int n = FUN_v1512_00536890(path);
#if VERSION > 8
    if (n >= 2 && path.at(1).wide == ':') {
#else
    if (n >= 2 && path.at(1) == CYChar(':')) {
#endif
        if (n > 3)
            n--;
    } else if (n > 1)
        n--;
    to->clear();
#if VERSION > 8
    if (path.isWide())
        to->setWide(1);
    APPEND(to, path, 0, n);
#else
    Append(to, path, 0, n);
#endif
}
#endif

// Where the name of the file starts in a path.
// FUNCTION v1512 0x00536890
int __cdecl FUN_v1512_00536890(const CYString &path)
{
    int i = path.length();
    if (i) {
#if VERSION > 8
        while (--i >= 0 && !(path.at(i).wide == ':' || path.at(i).wide == '/' || path.at(i).wide == '\\'))
            ;
#else
        i--;
        for (; i >= 0; i--) {
            if (path.at(i) == CYChar(':') || path.at(i) == CYChar('/') || path.at(i) == CYChar('\\'))
                break;
        }
#endif
#if VERSION > 8
        if (i >= 0 && path.at(i).wide == '/')
#else
        if (i >= 0 && path.at(i) == CYChar('/'))
#endif
            g_00648f40 = '/';
        return i + 1;
    }
    return 0;
}

#if VERSION > 8
#define SLASH(c) ((c).wide == '\\' || (c).wide == '/')
// How long the part of a path is that is no folder: a drive's letter with its slash, or a computer's name.
// FUNCTION v1522 0x00645990
static int __cdecl RootLength_v1522(const CYString &path)
{
    int n = path.length();
    int i = 0;
    if (n) {
        CYChar c = path.at(0);
        if (SLASH(c)) {
            int k = 1;
            if (n > k) {
                c = path.at(1);
                if (SLASH(c)) {
                    k = 2;
                    while (k < n) {
                        c = path.at(k);
                        k++;
                        if (c.wide == '/' || c.wide == '\\')
                            break;
                    }
                }
            }
            return k;
        } else if (n >= 2 && path.at(1).wide == ':') {
            i = 2;
            if (n > i) {
                c = path.at(2);
                if (SLASH(c))
                    i = 3;
            }
        }
    }
    return i;
}
#endif

#if VERSION > 8
#if VERSION > 8
static
#else
inline
#endif
// FUNCTION v1522 0x00645a70
bool HasFolder(const CYString &path)
{
    for (int i = 0; i < path.length(); i++) {
        CYChar c = path.at(i);
#if VERSION > 8
        if (c.wide == '/' || c.wide == '\\' || c.wide == ':')
#else
        if (c == CYChar('/') || c == CYChar('\\') || c == CYChar(':'))
#endif
            return true;
    }
    return false;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00645ac0
void CYWinFileSystem::Folder(const CYString &path, CYString *to)
{
    int n = FUN_v1512_00536890(path);
#if VERSION > 8
    if (n >= 2 && path.at(1).wide == ':') {
#else
    if (n >= 2 && path.at(1) == CYChar(':')) {
#endif
        if (n > 3)
            n--;
    } else if (n > 1)
        n--;
    to->clear();
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (path.isWide())
        to->setWide(1);
#endif
    APPEND(to, path, 0, n);
#else
    Append(to, path, 0, n);
#endif
}
#endif

// FUNCTION v1512 0x00536920
void CYWinFileSystem::Stem(const CYString &path, CYString *to)
{
    int start = FUN_v1512_00536890(path);
    to->clear();
    int dot = path.index(".", strlen("."), start, 1);
    if (dot != -1)
#if VERSION > 8
        APPEND(to, path, start, dot);
#else
        Append(to, path, start, dot);
#endif
    else
#if VERSION > 8
        APPEND_BOTH(to, path, start, path.length());
#else
        Append(to, path, start, path.length());
#endif
}

// FUNCTION v1512 0x005369d0
void CYWinFileSystem::Extension(const CYString &path, CYString *to)
{
    to->clear();
    int start = FUN_v1512_00536890(path);
    int dot = path.index(".", strlen("."), start, 1);
    if (dot != -1)
#if VERSION > 8
        APPEND_BOTH(to, path, ++dot, path.length());
#else
        Append(to, path, ++dot, path.length());
#endif
}

// FUNCTION v1512 0x00536a60
int CYWinFileSystem::SetExtension(CYString *path, const CYString &ext, char replace)
{
    int end = path->length();
    int i = end - 1;
    while (i > 0) {
        unsigned short c = path->at(i).wide;
        if (c == '.') {
            if (!replace)
                return 0;
            end = i;
            break;
        }
        if (c == '/') {
            g_00648f40 = '/';
            break;
        }
        if (c == '\\')
            break;
        i--;
    }
    path->resize(end);
    *path += '.';
#if VERSION > 8
#if PROGRAM_OF_9 != 0
    path->Append_v1522(ext);
#else
    *path += ext;
#endif
#else
    *path += ext;
#endif
    return 1;
}

// FUNCTION v1512 0x00536af0
void CYWinFileSystem::FileName(const CYString &path, CYString *to)
{
    to->clear();
#if VERSION > 8
    APPEND_BOTH(to, path, FUN_v1512_00536890(path), path.length());
#else
    Append(to, path, FUN_v1512_00536890(path), path.length());
#endif
}

#if VERSION <= 8
#if VERSION > 8
static
#else
inline
#endif
bool HasFolder(const CYString &path)
{
    for (int i = 0; i < path.length(); i++) {
        CYChar c = path.at(i);
#if VERSION > 8
        if (c.wide == '/' || c.wide == '\\' || c.wide == ':')
#else
        if (c == CYChar('/') || c == CYChar('\\') || c == CYChar(':'))
#endif
            return true;
    }
    return false;
}
#endif

// FUNCTION v1512 0x00536b60
void CYWinFileSystem::SetFolder(CYString *path, const CYString &folder, char always)
{
    if (!always && HasFolder(path))
        return;
    CYString name;
    name = folder;
    Below(&name, path);
    *path = name;
}

// FUNCTION v1512 0x00536c90
#if VERSION > 8
void CYWinFileSystem::Below(CYString *folder, const CYString &name, bool plain)
{
    if (folder->length() > 1 && !(folder->at(1).wide == ':' && folder->length() <= 2)) {
        if (folder->at(folder->length() - 1).wide != '/' && folder->at(folder->length() - 1).wide != '\\')
            *folder += g_00648f40;
    }
    if (!plain)
        APPEND_BOTH(folder, name, FUN_v1512_00536890(name), name.length());
    else
        APPEND_BOTH(folder, name, RootLength_v1522(name), name.length());
}
#else
void CYWinFileSystem::Below(CYString *folder, const CYString &name)
{
    if (folder->length() > 1 && !(folder->at(1) == CYChar(':') && folder->length() <= 2)) {
        if (folder->at(folder->length() - 1).wide != '/' && folder->at(folder->length() - 1).wide != '\\')
            *folder += g_00648f40;
    }
    Append(folder, name, FUN_v1512_00536890(name), name.length());
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00645f40
void CYWinFileSystem::Append_v1522(CYString *folder, const CYString &name)
{
    if (folder) {
        if (folder->length() > 1 && !(folder->at(1).wide == ':' && folder->length() <= 2)) {
            if (folder->at(folder->length() - 1).wide != '/' && folder->at(folder->length() - 1).wide != '\\')
                *folder += g_00648f40;
        }
        if (name.length() > 0) {
            int from = 0;
            if (name.at(0).wide == '/' || name.at(0).wide == '\\')
                from = 1;
            APPEND(folder, name, from, name.length());
        }
    }
}

// FUNCTION v1522 0x00646020
void CYWinFileSystem::BackSlashes_v1522(CYString *path)
{
    if (0) ((Text_v1522_00643940 *)path)->Put(0, 0);        // FITTED: its copy at 00643940
    if (path) {
        int n = path->length();
        int i = 0;
        while (n) {
            n--;
            if (path->at(i).wide == '/') {
                if (path->isWide())
                    path->wide_[i] = '\\';
                else
                    path->narrow_[i] = '\\';
            }
            i++;
        }
    }
}
#endif

class FileSystem_v1512;                 // the object's face in filesystem_v1512.h
extern FileSystem_v1512 *g_v1512_006d8f18;

// FUNCTION v1512 0x00536d40
Handles_v1512 *FUN_v1512_00536d40()
{
    if (g_v1512_006d8f18 == 0)
        g_v1512_006d8f18 = (FileSystem_v1512 *)new CYWinFileSystem;
    return (Handles_v1512 *)g_v1512_006d8f18;
}

// FUNCTION v1512 0x00536d70
void FUN_v1512_00536d70(CYFileSystem *files)
{
    delete (void *)g_v1512_006d8f18;
    g_v1512_006d8f18 = (FileSystem_v1512 *)files;
}

// FUNCTION v1512 0x00536d90
void FUN_v1512_00536d90()
{
    delete (void *)g_v1512_006d8f18;
    g_v1512_006d8f18 = 0;
}
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00464c20 {
    Part_v901_00464c20(unsigned char c);
    unsigned short m_00;
};
// FUNCTION v901 0x00464c20
Part_v901_00464c20::Part_v901_00464c20(unsigned char c)
{
    m_00 = c;
}

// FUNCTION v901 0x00464c30
bool Compare_v901_00464c30(const unsigned short *a, const unsigned short *b)
{
    return *a <= *b;
}

// FUNCTION v901 0x00464c50
bool Compare_v901_00464c50(const unsigned short *a, const unsigned short *b)
{
    return *a >= *b;
}
#endif
#endif


#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#if PROGRAM_OF_9 != 1
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00643910
bool Differ_v1522_00643910(const unsigned short &a, const char &b)
{
    return a != b;
}
#endif
#endif
#endif
