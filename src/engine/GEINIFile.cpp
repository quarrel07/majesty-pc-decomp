// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj428 of the link (config/1.0.0.4/sources.tsv): GEINIFile, the reader of a name = value text.
// AT 0x00538380 ?LoadFromXml@@YAXABVRWCString@@PAVManager_00538370@@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e8f0d _sscanf

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

#if VERSION > 7
#include "common/filesystem_v1512.h"
#endif

extern "C" void *__cdecl malloc(unsigned size);
extern "C" void __cdecl free(void *p);
extern "C" int __cdecl sscanf(const char *s, const char *format, ...);
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);
#if VERSION > 8
#define FUN_005e9e30 _stricmp        // (the old name goes through an object of the library that the program does not have)
#endif
extern "C" int __cdecl FUN_005e9c27(const char *s);

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *data_;
};

struct Fixed_004c8a99 {
    Fixed_004c8a99() {}
    Fixed_004c8a99(int x) : v(x) {}
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};

// A name and the number it stands for; a table ends with an empty name.
struct Name_00583720 {
    const char *name;
    int id;
};

class GEINIFile {
public:
#if VERSION > 7
    virtual int FUN_005841c0(const CYString &path);
#else
    virtual int FUN_005841c0(const char *path);
#endif
    virtual int FUN_004a2e30(char *line) = 0;
    int FUN_005842b0(char *text);
    int FUN_00583720(const char *line, Name_00583720 *names, int *id);
    int FUN_00583770(const char *line, Name_00583720 *names, int *id);
    int FUN_005837f0(const char *line, int *value);
    int FUN_00583830(const char *line, float *value);
    int FUN_00583850(const char *line, Fixed_004c8a99 *value);
#if VERSION > 7
    char *FUN_005838c0(const CYString &path, int extra);
#else
    char *FUN_005838c0(const char *path, int extra);
#endif
    int FUN_00583950(char **at, Name_00583720 *names, void *out, int type);
    int FUN_00583b10(char *line);
    char *m_04;
};

class Manager_00538370;

#if VERSION > 8
#define Set34 SetAt30        // (the name of 527)
#endif
class Class_005c20c0 {
public:
    void Set34(int v) { m_34 = v; }
#if VERSION > 7
    char m_pad[0x30];
#else
    char m_pad[0x34];
#endif
    int m_34;
};

class Class_00562880 {
public:
    // FUNCTION v1522 0x00613a40
    void Set64(int v) { m_64 = v; }
    // FUNCTION v1522 0x00613a50
    void Set68(int v) { m_68 = v; }
    char m_pad[0x64];
    int m_64;
    int m_68;
};

class Class_004c7880 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
#if VERSION >= V1_0_0_26
    virtual void v26_10();
#endif
    virtual void v40(int volume);
};

int __cdecl FUN_004d3000(const char *path, int mode);
int __cdecl FUN_004d34b0(int h, int pos, int whence);
void __stdcall FUN_004d2e70(void *p, int size, int val);
int __cdecl FUN_004d3370(int h, void *buf, int n);
void __cdecl FUN_004d3130(int h);
char *__cdecl FUN_005110a0(char *p, char *out, char *set);
char *__cdecl FUN_00510eb0(char *p, char *set);
#if VERSION > 7
Fixed_004c8a99 __cdecl FUN_004c8ad0(const CYString &s);
#else
Fixed_004c8a99 __cdecl FUN_004c8ad0(const RWCString &s);
#endif
#if VERSION > 8
int __cdecl LoadFromXml(const CYString &path, Manager_00538370 *handler);
#else
void __cdecl LoadFromXml(const CYString &path, Manager_00538370 *handler);
#endif
void __cdecl FUN_0057b680(const char *name);
Class_005c20c0 &__cdecl FUN_005c29d0();
int __cdecl FUN_00533250(char *s);
Class_00562880 *__cdecl FUN_00562880();
void __cdecl FUN_004c8140(char enable);
Class_004c7880 *__cdecl FUN_004c7fd0();

#if VERSION >= V1_0_0_26
Name_00583720 g_0064f5f8[40] = {
#else
Name_00583720 g_0064f5f8[37] = {
#endif
#include "0064f5f8.h"
};
Name_00583720 g_0064f720[6] = {
#include "0064f720.h"
};
Name_00583720 g_0064f750[7] = {
#include "0064f750.h"
};
Name_00583720 g_0064f788[5] = {
#include "0064f788.h"
};
Name_00583720 g_0064f7b0[3] = {
#include "0064f7b0.h"
};
#if VERSION > 8
// FITTED: which class it is a static of; only this file uses it, its reads pass the stores
static char *g_0064f7c8 =
#else
extern char *g_0064f7c8;

char *g_0064f7c8 =
#endif
#include "0064f7c8.h"
;
#if VERSION > 8 && PROGRAM_OF_9 == 2
bool g_0064f1f4 =
#include "0064f1f4.h"
;
#endif

#if VERSION >= V1_0_0_26
// The path search's settings (src/engine/PathSearch.cpp).
class Class_v26_005a5990 {
public:
    void FUN_v26_005a5a90(int steps);
    void FUN_v26_005a5ac0(int length);
};
Class_v26_005a5990 *FUN_v26_005a6b90();
Class_004c7880 *__cdecl FUN_v26_005006d0();
#if VERSION > 7
Manager_00538370 *__cdecl FUN_00538370();
void FUN_v1512_005d7dd0(const CYString &folder);
void FUN_v1512_005d7e40(const CYString &folder);
#else
bool FUN_v26_00592240(const char *name);
bool FUN_v26_005922d0(const char *name);
#endif
void __cdecl FUN_v26_0057bb80(const char *path);
extern int g_v26_00678fe8;
extern int g_v26_00678fec;
extern int g_v26_00678f90;
extern int g_v26_00678f94;
extern bool g_v26_00677620;
#endif

extern char gAR_00698c84[];
extern char g_0064dc88[];
extern Manager_00538370 *gO_00698db4;
extern unsigned g_00650f40;
#if VERSION > 8
void __cdecl FUN_v1522_00401210(int flag, bool on);
#endif
extern bool g_0064f1f4;
extern int g_0064db28;
extern int g_0064db2c;
extern int g_0064db34;
extern int g_0064db38;
extern int g_0064db3c;
extern int g_0064db40;
extern int g_0064db44;
extern float g_0064db50;
extern float g_0064db54;
extern float g_0064db58;
extern float g_0064db5c;
extern float g_0064db60;
extern int g_0064db74;
extern int g_0064db78;
extern int g_0064db7c;
extern int g_0064db80;
extern int gX_00698c7c;
extern int g_0064ed40;
extern int g_0064ed44;
extern int g_0064eee8;
extern int g_0064eeec;

#if VERSION > 8
// FUNCTION v1522 0x00613a60
inline void SetFlag_0064f1f4(bool on) { g_0064f1f4 = on; }

// FUNCTION v1522 0x00613a70
#endif
// Whether a word starts a number (a sign is skipped).
inline bool
#if VERSION > 8
__fastcall                      // (FITTED: the program's copy takes the word in a register)
#endif
IsNumber(const char *s)
{
    if (*s == '-' || *s == '+')
        s++;
    return *s >= '0' && *s <= '9';
}

// FUNCTION 0x00583720
int GEINIFile::FUN_00583720(const char *line, Name_00583720 *names, int *id)
{
    while (names->name != 0) {
        if (FUN_005e9e30(line, names->name) == 0) {
            *id = names->id;
            return 1;
        }
        names++;
    }
    return 0;
}

// FUNCTION 0x00583770
int GEINIFile::FUN_00583770(const char *line, Name_00583720 *names, int *id)
{
#if VERSION > 8
    // LIKELY: what FUN_005837f0 does, taken in line. A call of FUN_005837f0, which stands further down, would put this function behind it.
    return IsNumber(line) && (*id = FUN_005e9c27(line), true) || FUN_00583720(line, names, id);
#else
    return FUN_005837f0(line, id) || FUN_00583720(line, names, id);
#endif
}

// FUNCTION 0x005837f0
int GEINIFile::FUN_005837f0(const char *line, int *value)
{
    if (IsNumber(line)) {
        *value = FUN_005e9c27(line);
        return 1;
    }
    return 0;
}

// FUNCTION 0x00583830
int GEINIFile::FUN_00583830(const char *line, float *value)
{
    sscanf(line, "%f", value);
    return 1;
}

#if VERSION <= 8
// FUNCTION 0x00583850
int GEINIFile::FUN_00583850(const char *line, Fixed_004c8a99 *value)
{
#if VERSION > 7
    CYString s(line);
#else
    RWCString s(line);
#endif
    *value = FUN_004c8ad0(s);
    return 1;
}
#endif

// Reads a whole file into memory, with some zero bytes after it.
// FUNCTION 0x005838c0
#if VERSION > 7
char *GEINIFile::FUN_005838c0(const CYString &path, int extra)
{
    char *text = 0;
    int h = FUN_v1512_005019f0()->Open(path, 0);
    if (h != -1) {
        int size = FUN_v1512_005019f0()->Seek(h, 0, 2);
        text = (char *)malloc(size + extra);
        if (text != 0) {
            FUN_004d2e70(text, size + extra, 0);
            FUN_v1512_005019f0()->Seek(h, 0, 0);
            if (FUN_v1512_005019f0()->Read(h, text, size) != size) {
                free(text);
                text = 0;
            }
        }
        FUN_v1512_005019f0()->Close((void *)h);
    }
    return text;
}
#else
char *GEINIFile::FUN_005838c0(const char *path, int extra)
{
    char *text = 0;
    int h = FUN_004d3000(path, 0);
    if (h != -1) {
        int size = FUN_004d34b0(h, 0, 2);
        text = (char *)malloc(size + extra);
        if (text != 0) {
            FUN_004d2e70(text, size + extra, 0);
            FUN_004d34b0(h, 0, 0);
            if (FUN_004d3370(h, text, size) != size) {
                free(text);
                text = 0;
            }
        }
        FUN_004d3130(h);
    }
    return text;
}
#endif

// FUNCTION 0x00583950
int GEINIFile::FUN_00583950(char **at, Name_00583720 *names, void *out, int type)
{
    char word[0x100];
    *at = FUN_005110a0(*at, type == 3 ? (char *)out : word, g_0064f7c8);
    switch (type) {
    case 0:
        if (!FUN_005837f0(word, (int *)out))
            return 0;
        break;
    case 1:
        if (!FUN_00583720(word, names, (int *)out))
            return 0;
        break;
    case 2:
        if (!FUN_00583770(word, names, (int *)out))
            return 0;
        break;
    case 4:
        if (!FUN_00583830(word, (float *)out))
            return 0;
        break;
    case 5:
        if (!FUN_00583850(word, (Fixed_004c8a99 *)out))
            return 0;
        break;
    }
    *at = FUN_00510eb0(*at, g_0064f7c8);
    return 1;
}

// One line of the engine's own settings.
// FUNCTION 0x00583b10
int GEINIFile::FUN_00583b10(char *line)
{
    int n;
    float f;
    char path[0x100];
#if VERSION >= V1_0_0_26
    char text[0x400];
#endif
    if (FUN_00583720(line, g_0064f5f8, &n)) {
        switch (n) {
        case 0:
#if VERSION > 7
            FUN_00583950(&m_04, 0, text, 3);
            FUN_v1512_005d7e40(text);
#elif VERSION >= V1_0_0_26
            FUN_00583950(&m_04, 0, text, 3);
            FUN_v26_005922d0(text);
#else
            FUN_00583950(&m_04, 0, gAR_00698c84, 3);
#endif
            break;
        case 1:
#if VERSION > 7
            FUN_00583950(&m_04, 0, text, 3);
            FUN_v1512_005d7dd0(text);
#elif VERSION >= V1_0_0_26
            FUN_00583950(&m_04, 0, text, 3);
            FUN_v26_00592240(text);
#else
            FUN_00583950(&m_04, 0, g_0064dc88, 3);
#endif
            break;
        case 25: {
            char dir[100];
            FUN_00583950(&m_04, 0, dir, 3);
            CYString name(dir);
#if VERSION > 7
            LoadFromXml(name, FUN_00538370());
#else
            LoadFromXml(name, gO_00698db4);
#endif
            break;
        }
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor does not know these)
        case 23:
            FUN_00583950(&m_04, 0, &n, 0);
#if VERSION > 8
            FUN_v1522_00401210(0x10, n != 0);
#else
            if (n)
                g_00650f40 |= 0x10;
            else
                g_00650f40 &= ~0x10;
#endif
            break;
        case 21:
            FUN_00583950(&m_04, 0, path, 3);
#if VERSION >= V1_0_0_26
            FUN_v26_0057bb80(path);
#else
            FUN_0057b680(path);
#endif
            break;
        case 22:
            FUN_00583950(&m_04, 0, &n, 0);
            FUN_005c29d0().Set34(n);
            break;
#endif
        case 2:
            FUN_00583950(&m_04, 0, path, 3);
            FUN_00533250(path);
            break;
        case 3:
            if (FUN_00583950(&m_04, g_0064f720, &n, 2))
#if VERSION > 8
                SetFlag_0064f1f4(n != 0);
#else
                g_0064f1f4 = n != 0;
#endif
            break;
        case 4:
            if (FUN_00583950(&m_04, 0, &n, 0))
                FUN_00562880()->Set64(n);
            break;
        case 5:
            if (FUN_00583950(&m_04, 0, &n, 0))
                FUN_00562880()->Set68(n);
            break;
        case 6:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db28 = n;
            break;
        case 7:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db2c = n;
            break;
        case 8:
            if (FUN_00583950(&m_04, g_0064f788, &n, 1))
                g_0064db34 = n;
            break;
        case 9:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db38 = n;
            break;
        case 10:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db3c = n;
            break;
        case 11:
            if (FUN_00583950(&m_04, g_0064f720, &n, 2))
                g_0064db40 = n;
            break;
        case 12:
            if (FUN_00583950(&m_04, g_0064f7b0, &n, 1))
                g_0064db44 = n;
            break;
        case 13:
            if (FUN_00583950(&m_04, 0, &f, 4))
                g_0064db50 = f;
            break;
        case 14:
            if (FUN_00583950(&m_04, 0, &f, 4))
                g_0064db54 = f;
            break;
        case 15:
            if (FUN_00583950(&m_04, 0, &f, 4))
                g_0064db58 = f;
            break;
        case 16:
            if (FUN_00583950(&m_04, 0, &f, 4))
                g_0064db5c = f;
            break;
        case 17:
            if (FUN_00583950(&m_04, 0, &f, 4))
                g_0064db60 = f;
            break;
        case 34:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db74 = n;
            break;
        case 35:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db78 = n;
            break;
        case 19:
#if VERSION > 7
            FUN_00583950(&m_04, 0, &n, 0);
#else
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db80 = n;
#endif
            break;
        case 20:
            if (FUN_00583950(&m_04, g_0064f720, &n, 2))
                gX_00698c7c = n;
            break;
        case 28:
#if VERSION > 8
            // read and dropped there
            FUN_00583950(&m_04, g_0064f750, &n, 2);
#else
            if (FUN_00583950(&m_04, g_0064f750, &n, 2))
                FUN_004c8140(n != 0);
#endif
            break;
        case 29:
            if (FUN_00583950(&m_04, 0, &n, 0))
#if VERSION >= V1_0_0_26
                FUN_v26_005006d0()->v40(n);
#else
                FUN_004c7fd0()->v40(n);
#endif
            break;
        case 30:
            if (FUN_00583950(&m_04, 0, &n, 0))
#if VERSION >= V1_0_0_26
                FUN_v26_005a6b90()->FUN_v26_005a5a90(n);
#else
                g_0064ed44 = n;
#endif
            break;
        case 31:
            if (FUN_00583950(&m_04, 0, &n, 0))
#if VERSION >= V1_0_0_26
                FUN_v26_005a6b90()->FUN_v26_005a5ac0(n);
#else
                g_0064ed40 = n;
#endif
            break;
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor does not know these)
        case 32:
            if (FUN_00583950(&m_04, 0, &n, 0))
#if VERSION >= V1_0_0_26
                g_v26_00678fe8 = n;
#else
                g_0064eee8 = n;
#endif
            break;
        case 33:
            if (FUN_00583950(&m_04, 0, &n, 0))
#if VERSION >= V1_0_0_26
                g_v26_00678fec = n;
#else
                g_0064eeec = n;
#endif
            break;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
        case 18:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_0064db7c = n;
            break;
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor does not know these)
        case 36:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_v26_00678f90 = n;
            break;
        case 37:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_v26_00678f94 = n;
            break;
#endif
        case 38:
            if (FUN_00583950(&m_04, 0, &n, 0))
                g_v26_00677620 = n != 0;
            break;
#endif
        }
    }
    return 0;
}

// FUNCTION 0x005841c0
#if VERSION > 7
int GEINIFile::FUN_005841c0(const CYString &path)
#else
int GEINIFile::FUN_005841c0(const char *path)
#endif
{
    char *text = FUN_005838c0(path, 1);
    if (text != 0) {
        FUN_005842b0(text);
        free(text);
    }
    return 1;
}

// FUNCTION 0x005842b0
int GEINIFile::FUN_005842b0(char *text)
{
    char word[0x100];
    m_04 = text;
    while (m_04 != 0 && *m_04 != 0) {
#if VERSION > 8
        m_04 = FUN_00510eb0(m_04 = FUN_005110a0(m_04, word, g_0064f7c8), g_0064f7c8);
#else
        m_04 = FUN_005110a0(m_04, word, g_0064f7c8);
        m_04 = FUN_00510eb0(m_04, g_0064f7c8);
#endif
        FUN_004a2e30(word);
    }
    return 1;
}

#if VERSION > 8
// FUNCTION 0x00583850
int GEINIFile::FUN_00583850(const char *line, Fixed_004c8a99 *value)
{
    CYString s(line);
    *value = FUN_004c8ad0(s);
    return 1;
}
#endif
// AT v1522 0x007d85b8 ?g_0064f5f8@@3PAUName_00583720@@A
// AT v1522 0x007d86f8 ?g_0064f720@@3PAUName_00583720@@A
// AT v1522 0x007d7fee ?g_0064f1f4@@3_NA
// AT v1522 0x007d7b4c ?g_0064db28@@3HA
// AT v1522 0x007d8760 ?g_0064f788@@3PAUName_00583720@@A
// AT v1522 0x007d7b58 ?g_0064db34@@3HA
// AT v1522 0x007d8788 ?g_0064f7b0@@3PAUName_00583720@@A
// AT v1522 0x007d7b68 ?g_0064db44@@3HA
// AT v1522 0x007d7b74 ?g_0064db54@@3MA
// AT v1522 0x007d7b78 ?g_0064db58@@3MA
// AT v1522 0x007d7b7c ?g_0064db5c@@3MA
// AT v1522 0x007d7b80 ?g_0064db60@@3MA
// AT v1522 0x007e4040 ?gX_00698c7c@@3HA
// AT v1522 0x007d8728 ?g_0064f750@@3PAUName_00583720@@A
// AT v1522 0x007d83d0 ?g_v26_00678fe8@@3HA
// AT v1522 0x007d83d4 ?g_v26_00678fec@@3HA
// AT v1522 0x007d7b9c ?g_0064db7c@@3HA
// AT v1522 0x007d83f8 ?g_v26_00678f90@@3HA
// AT v1522 0x007d83fc ?g_v26_00678f94@@3HA
