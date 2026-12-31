/* The functions of the system that decide what the compiler and LINK write, for tools/vcruntime.py's VC6CRT.dll and VC9CR90.dll.
   This project's own code; everything else in those DLLs is handed on to the system's.

   time()   what MAJESTY_CLOCK holds (a number, decimal or 0x...), if it is set: the time stamps and the program database's
            signature. Otherwise the computer's clock.
   qsort()  LINK sorts the import tables with it, and where equal names end up depends on the method. Two methods of
            Microsoft's: the one of Visual C++ 6.0's time, and with MAJESTY_QSORT=later the one of newer Windows (1.5.1.1
            and 1.5.1.2 were linked with it). tools/native/src/win/crt.cpp has the same two for the native programs.
   getenv() TMP is what MAJESTY_TMP holds: Wine puts its own folder in the place of the TMP it is started with. The compiler
            keeps the name of its temporary file in its memory, and the length of what lies there moves the order of the type records.
   _tempnam()  names by number in that folder; the system's take the process number or the clock.
   CreateFile() and others that take a file's name: MAJESTY_PLACES (S:\one=Z:\x\y;...) says where a folder really is. LINK
            writes the name of the program database into the program, and the original's stood on a drive S: or E:. */
typedef unsigned long u32;
typedef int (__cdecl *compare)(const void *, const void *);
__declspec(dllimport) u32 __stdcall GetEnvironmentVariableA(const char *, char *, u32);
__declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(u32 *);

static int setting(const char *name, char *text, u32 size)
{
    u32 n = GetEnvironmentVariableA(name, text, size);
    return n && n < size;
}

static u32 now(void)
{
    char text[32];
    u32 value = 0;
    if (setting("MAJESTY_CLOCK", text, sizeof text)) {
        const char *p = text;
        if (p[0] == '0' && (p[1] | 32) == 'x')
            for (p += 2; *p; p++) value = value * 16 + (*p <= '9' ? *p - '0' : (*p | 32) - 'a' + 10);
        else
            for (; *p; p++) value = value * 10 + (*p - '0');
    } else {
        union { u32 half[2]; unsigned __int64 whole; } t;
        GetSystemTimeAsFileTime(t.half);
        value = (u32)((t.whole - 116444736000000000) / 10000000); /* 100 ns since 1601, to seconds since 1970 */
    }
    return value;
}

/* the name of a file, or where MAJESTY_PLACES says it is; for char and for unsigned short */
#define SMALL(c) ((c) == '/' ? '\\' : (c) >= 'A' && (c) <= 'Z' ? (c) | 32 : (c))
#define PLACED(name, C)                                                                     \
static const C *name(const C *file, C *to)                                                  \
{                                                                                           \
    char text[2048];                                                                        \
    const char *p = text;                                                                   \
    if (!file || !file[0] || file[1] != ':' || !setting("MAJESTY_PLACES", text, sizeof text)) return file; \
    while (*p) {                                                                            \
        const C *f = file;                                                                  \
        while (*p != '=' && *f && SMALL(*p) == SMALL(*f)) p++, f++;                         \
        if (*p == '=' && (!*f || *f == '\\' || *f == '/')) {                                \
            C *q = to;                                                                      \
            for (p++; *p && *p != ';'; ) *q++ = (C)*p++;                                    \
            while ((*q++ = *f++) != 0 && q < to + 1000) ;                                   \
            to[1000] = 0;                                                                   \
            return to;                                                                      \
        }                                                                                   \
        while (*p && *p++ != ';') ;                                                         \
    }                                                                                       \
    return file;                                                                            \
}

int __stdcall DllMain(void *module, u32 reason, void *reserved) { return 1; }

#if _MSC_VER >= 1500
/* Visual C++ 2008's programs, for VC9CR90.dll in front of MSVCR90.dll: the clock alone */
__int64 __cdecl own_time64(__int64 *out) { u32 value = now(); if (out) *out = value; return value; }
long __cdecl own_time32(long *out) { long value = (long)now(); if (out) *out = value; return value; }

typedef unsigned short wide;
PLACED(placed, wide)
#define OWN(type, call, name, parameters, arguments) __declspec(dllimport) type call name parameters; \
    type call own_##name parameters { wide to[1001]; file = placed(file, to); return name arguments; }
OWN(void *, __stdcall, CreateFileW, (const wide *file, u32 a, u32 b, void *c, u32 d, u32 e, void *f), (file, a, b, c, d, e, f))
OWN(u32, __stdcall, GetFileAttributesW, (const wide *file), (file))
OWN(int, __stdcall, GetFileAttributesExW, (const wide *file, int a, void *b), (file, a, b))
OWN(int, __stdcall, SetFileAttributesW, (const wide *file, u32 a), (file, a))
OWN(int, __stdcall, DeleteFileW, (const wide *file), (file))
OWN(void *, __stdcall, FindFirstFileW, (const wide *file, void *a), (file, a))
OWN(void *, __cdecl, _wfsopen, (const wide *file, const wide *a, int b), (file, a, b))
OWN(int, __cdecl, _wsopen, (const wide *file, int a, int b, int c), (file, a, b, c))
OWN(int, __cdecl, _waccess, (const wide *file, int a), (file, a))
OWN(int, __cdecl, _waccess_s, (const wide *file, int a), (file, a))
OWN(int, __cdecl, _wunlink, (const wide *file), (file))
OWN(int, __cdecl, _wstat64i32, (const wide *file, void *a), (file, a))
#undef OWN
#define OWN(name, parameters, arguments) __declspec(dllimport) int __cdecl name parameters; \
    int __cdecl own_##name parameters { wide to[1001]; file = placed(file, to); return name arguments; }
OWN(_wsopen_s, (int *n, const wide *file, int a, int b, int c), (n, file, a, b, c))
OWN(_wfopen_s, (void **n, const wide *file, const wide *a), (n, file, a))
int __winitenv, _pctype, _wpgmptr;               /* (see below: names to hand on) */
#else

long __cdecl time(long *out)
{
    long value = (long)now();
    if (out) *out = value;
    return value;
}

static void swap(char *x, char *y, u32 width)
{
    if (x == y) return;
    while (width--) {
        char t = *x;
        *x++ = *y;
        *y++ = t;
    }
}

#define AT(i) (base + (i) * (long)width)
#define ORDER(i, k) of(AT(i), AT(k))
#define SWAP(i, k) swap(AT(i), AT(k), width)

/* The largest item (the first of equal ones) goes last, then the same with the items before it */
static void few(char *base, u32 width, compare of, long first, long last)
{
    for (; last > first; last--) {
        long largest = first, i;
        for (i = first + 1; i <= last; i++)
            if (ORDER(i, largest) > 0) largest = i;
        SWAP(largest, last);
    }
}

static void sort_1998(char *base, u32 width, compare of, long first, long last)
{
    while (last - first >= 8) {
        long up = first, down = last + 1;
        SWAP(first + (last - first + 1) / 2, first); /* the middle item divides the others */
        for (;;) {
            for (up++; up <= last && ORDER(up, first) <= 0; up++) ;
            for (down--; down > first && ORDER(down, first) >= 0; down--) ;
            if (up > down) break;
            SWAP(up, down);
        }
        SWAP(first, down);
        if (down - first > last - up) {
            sort_1998(base, width, of, up, last);
            last = down - 1;
        } else {
            sort_1998(base, width, of, first, down - 1);
            first = up;
        }
    }
    few(base, width, of, first, last);
}

static void sort_later(char *base, u32 width, compare of, long first, long last)
{
    while (last - first >= 8) {
        long mid = first + (last - first + 1) / 2, up = first, down = last;
        if (ORDER(first, mid) > 0) SWAP(first, mid);
        if (ORDER(first, last) > 0) SWAP(first, last);
        if (ORDER(mid, last) > 0) SWAP(mid, last);
        for (;;) {
            if (mid > up) do up++; while (up < mid && ORDER(up, mid) <= 0);
            if (mid <= up) do up++; while (up <= last && ORDER(up, mid) <= 0);
            do down--; while (down > mid && ORDER(down, mid) > 0);
            if (down < up) break;
            SWAP(up, down);
            if (mid == down) mid = up;
        }
        down++;
        if (mid < down) do down--; while (down > mid && ORDER(down, mid) == 0);
        if (mid >= down) do down--; while (down > first && ORDER(down, mid) == 0);
        if (down - first >= last - up) {
            if (up < last) sort_later(base, width, of, up, last);
            last = down;
        } else {
            if (first < down) sort_later(base, width, of, first, down);
            first = up;
        }
    }
    few(base, width, of, first, last);
}

void __cdecl qsort(void *items, u32 count, u32 width, compare of)
{
    char text[8];
    if (count < 2 || !width) return;
    if (setting("MAJESTY_QSORT", text, sizeof text) && text[0] == 'l') sort_later((char *)items, width, of, 0, (long)count - 1);
    else sort_1998((char *)items, width, of, 0, (long)count - 1);
}

PLACED(placed, char)
#define OWN(type, call, name, parameters, arguments) __declspec(dllimport) type call name parameters; \
    type call own_##name parameters { char to[1001]; file = placed(file, to); return name arguments; }
OWN(void *, __stdcall, CreateFileA, (const char *file, u32 a, u32 b, void *c, u32 d, u32 e, void *f), (file, a, b, c, d, e, f))
OWN(int, __stdcall, DeleteFileA, (const char *file), (file))
OWN(void *, __stdcall, FindFirstFileA, (const char *file, void *a), (file, a))
OWN(void *, __cdecl, _fsopen, (const char *file, const char *a, int b), (file, a, b))
OWN(void *, __cdecl, fopen, (const char *file, const char *a), (file, a))
OWN(int, __cdecl, _sopen, (const char *file, int a, int b, int c), (file, a, b, c))
OWN(int, __cdecl, _access, (const char *file, int a), (file, a))
OWN(int, __cdecl, _unlink, (const char *file), (file))
OWN(int, __cdecl, _stat, (const char *file, void *a), (file, a))

__declspec(dllimport) char *__cdecl getenv(const char *);
__declspec(dllimport) char *__cdecl _strdup(const char *);
__declspec(dllimport) u32 __stdcall GetFileAttributesA(const char *);

char *__cdecl own_getenv(const char *name)
{
    char *folder = 0;
    if ((name[0] | 32) == 't' && (name[1] | 32) == 'm' && (name[2] | 32) == 'p' && !name[3]) folder = getenv("MAJESTY_TMP");
    return folder ? folder : getenv(name);
}

char *__cdecl own_tempnam(const char *folder, const char *prefix)
{
    static u32 number = 1;
    char text[300], digits[12], *to;
    const char *tmp = own_getenv("TMP");
    u32 n = 0, value;
    int count;
    if (!tmp) tmp = folder ? folder : ".";
    while (*tmp && n < 240) text[n++] = *tmp++;
    if (n && text[n - 1] != '\\' && text[n - 1] != '/') text[n++] = '\\';
    while (prefix && *prefix && n < 280) text[n++] = *prefix++;
    do {
        to = text + n;
        for (count = 0, value = ++number; value; value /= 10) digits[count++] = (char)('0' + value % 10);
        while (count) *to++ = digits[--count];
        *to = 0;
    } while (GetFileAttributesA(text) != 0xffffffff);
    return _strdup(text);
}

__declspec(dllimport) void *__cdecl malloc(u32);
__declspec(dllimport) void __cdecl free(void *);
void *__cdecl own_new(u32 n) { return malloc(n); }      /* the same for operator new and delete */
void __cdecl own_delete(void *p) { free(p); }

void __cdecl nothing(void) {}                   /* for the destructor of type_info, whose name LINK 6 can't hand on: nothing to free here */

/* MSVCRT's variables that the programs read. LINK wants a symbol of the name before it hands an export on; these are never used. */
int __mb_cur_max, _acmdln, _mbctype, _osver, _pctype;
#endif
