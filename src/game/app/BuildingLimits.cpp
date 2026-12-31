// CL_FLAGS: /O2 /GX /MT /Ob2 /GR /YX
// Object obj200 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the limits of the kinds of building, kept in files *.BTD and in the libraries.
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v107 0x006191b1 ??2@YAPAXI@Z
// AT v107 0x006127d0 ??3@YAXPAX@Z
// AT v107 0x0061aac1 _malloc
// AT v107 0x00619af5 _free
// AT v107 0x0061972d _sprintf
// AT v107 0x00617acd ??0ostrstream@@QAE@PADHH@Z
// AT v107 0x00617b7b ??1ostrstream@@UAE@XZ
// AT v107 0x0061797c ??0istrstream@@QAE@PADH@Z
// AT v107 0x00617a09 ??1istrstream@@UAE@XZ
// AT v107 0x00615e41 ??1ios@@UAE@XZ
// AT v107 0x00615ffd ??0ifstream@@QAE@PBDHH@Z
// AT v107 0x006161cc ??1ifstream@@UAE@XZ
// AT v107 0x00616fb9 ??0ofstream@@QAE@PBDHH@Z
// AT v107 0x00617188 ??1ofstream@@UAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x005278b0 ??0Class_005278b0@@QAE@HPBXIH@Z
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e6f09 ??1istrstream@@UAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include <fstream.h>
#include "common/toolkit.h"
#include <map>
#include "rw/tvmap.h"
#include <strstrea.h>
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "cglib/CYString.h"
#include "common/desctable.h"
#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
#include "common/expansionlimits.h"
#if VERSION > 7
#include "common/files_v1512.h"
const CYString &FUN_v1512_004b8ad0();     // the folder of the player's files
#endif

class Class_004c0d80 {
public:
#if VERSION > 7
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), m_09(0), m_v1512_14(0), m_v1512_18(-1) {}
    Class_004c0d80(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
#else
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), m_09(0) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    char *FUN_004c0f50();
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    int m_10;
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0), m_v1512_0c(0) {}
    Class_004c0630(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004ef460();
#else
    Class_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    int FUN_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_v1512_0c;
#endif
};

// What the library manager tells of a record.
#if VERSION > 8
struct Rec80_0053b360 {          // (026's name for a getter of +0c: LINK keeps the first copy)
    int m_00, m_04, m_08, m_0c;
    int First() const { return m_0c; }
};
#endif
struct Record_004c9ab0 {
    int m_00;                   // its number
#if VERSION > 8
    unsigned short m_04[4];
    int m_0c;
    int m_10;
#else
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#endif
    int Size() { return m_0c; }
};

// The library manager.
class Mgr_004ca8e0 {
public:
    virtual ~Mgr_004ca8e0();
    virtual void v1();
    virtual bool v2(int lib, int id, int index, Record_004c9ab0 *out);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
    virtual void v12();
#if VERSION > 7
    virtual void *v13(int lib, int id, int index, int mode, unsigned flags, int out, int v1512_f = 0);
#else
    virtual void *v13(int lib, int id, int index, int mode, unsigned flags, int out);
#endif
    virtual void v14();
    virtual void v15(void *h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();
unsigned long __cdecl FUN_004c8cc0(void *h);
#if VERSION > 8
#define FreeData(h) FUN_004ca8e0()->v15(h, 0)     // (written out: the program has no copy of it)
#else
inline void FreeData(void *h) { FUN_004ca8e0()->v15(h, 0); }
#endif
extern "C" CYTextPtr __cdecl FUN_004c34a0(int a, int b, int c);

// The search for files by a pattern.
struct Class_Find_004d3ca0 {
    char m_00[0x24c];
};
void __cdecl FUN_004d3aa0(Class_Find_004d3ca0 *f);
int __cdecl FUN_004d3ad0(const char *pat, int a, Class_Find_004d3ca0 *f);
char *__cdecl FUN_004d3ca0(Class_Find_004d3ca0 *f);

void __cdecl FUN_004d2ab0(char *to, char *from, int size);
void __cdecl FUN_004d2da0(char *to, const char *from, int size);
void __cdecl FUN_004d2d00(char *p);
int __cdecl FUN_004d3f50(char *path, const char *ext, char on);
void __cdecl FUN_004d4040(char *path, const char *name, char on);
int __cdecl FUN_004d31b0(const char *path);

struct Game_004a42a0 {
public:
    char m_00[0x4a0];
#if VERSION > 8
    int GetOwner() { return m_4a0; }    // (the name 073_2 has for it; the program holds one copy, 004260d0)
#else
    int Owner() { return m_4a0; }
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1522[0x24];
#elif BUILD_OF_9 == 2
    char m_v1522[0x18];
#else
    char m_v1522[0x20];
#endif
    int m_4a0;
#else
    int m_4a0;
#endif
};
Game_004a42a0 *FUN_004a42a0();

// The kinds of unit.
struct Needs_00427850 {
    char m_00[0x10];
    int m_10;                   // the kind that has to stand first
};
class GameDescData {
public:
    char m_00[0x18];
    Needs_00427850 *m_18;
};
class Kinds_006fa8b4 : public DescTable<GameDescData> {
public:
#if VERSION <= 8       // (2018 has the look-up in the base only)
    GameDescData *Kind(unsigned int code)
    {
        RecIter i = LookRec(code);
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
#endif
};
extern Kinds_006fa8b4 *gG_006fa8b4;

// A message for the other players.
class Class_005278b0 {
public:
    Class_005278b0(int a, const void *data, unsigned size, int key);
    char m_00[0x54];
};

// The event that brings one.
class Class_00455ec0 {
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
    virtual char *v14(int *size);
};

Limits_v107_004baa10 Limits_v107_004baa10::gA_v107_0069b278;
CYString Limits_v107_004baa10::g_v107_0069b268;
#if VERSION > 7
// The folder of the files, made when it is asked for first.
#if VERSION > 8
const CYString &FUN_v1512_004bfe30();
#define LimitsFolder FUN_v1512_004bfe30
#else
extern CYString gA_v1512_006d8800;
inline const CYString &LimitsFolder()
{
#if VERSION > 8
    if (gA_v1512_006d8800.length() == 0) {
#else
    if (gA_v1512_006d8800.isNull()) {
#endif
        gA_v1512_006d8800 = FUN_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gA_v1512_006d8800, Limits_v107_004baa10::g_v107_0069b268);
        FUN_v1512_005019f0()->MakeFolder(gA_v1512_006d8800);
    }
    return gA_v1512_006d8800;
}
#endif
#endif

#if VERSION > 8
extern CYString gA_v1512_006d8800;
// FUNCTION v1512 0x004bfde0
void FUN_v1512_004bfde0(const CYString &name)
{
    if (0) ((RWTValMap<unsigned long, class GameDescData *, std::less<unsigned long> > *)0)->std();         // (FITTED: no code; the order of the functions)
    Limits_v107_004baa10::g_v107_0069b268 = name;
    gA_v1512_006d8800.clear();
}
#endif

// FUNCTION v107 0x004b8f00
Limits_v107_004baa10::Limits_v107_004baa10()
{
    m_0c.clear();
}

// FUNCTION v107 0x004b9030
Limits_v107_004baa10::~Limits_v107_004baa10()
{
}

// FUNCTION v107 0x004b9140
Limits_v107_004baa10::Limits_v107_004baa10(const Limits_v107_004baa10 &o)
{
    m_0c = o.m_0c;
#if VERSION > 8
    m_00 = (const CYString &)o;
#else
    m_00 = o.Name();
#endif
}

// FUNCTION v107 0x004b9280
Limits_v107_004baa10 &Limits_v107_004baa10::operator=(const Limits_v107_004baa10 &o)
{
    m_0c = o.m_0c;
#if VERSION > 8
    m_00 = (const CYString &)o;
#else
    m_00 = o.Name();
#endif
    return *this;
}

// FUNCTION v107 0x004b9340
int Limits_v107_004baa10::FUN_v107_004b9340(Class_004c0d80 *s)
{
    unsigned long version;
    s->FUN_004c0e50(&version);
    char *name = s->FUN_004c0f50();
    m_00 = name;
    FUN_004d2d00(name);
    unsigned long count;
    s->FUN_004c0e50(&count);
    for (int i = 0; i < (int)count; i++) {
        unsigned long type, n;
        s->FUN_004c0e00((int *)&type);
        s->FUN_004c0e50(&n);
        FUN_v107_004baa10(type, n);
    }
    return s->FUN_004c0d80();
}

// FUNCTION v107 0x004b9520
int Limits_v107_004baa10::FUN_v107_004b9520(Class_004c0630 *s)
{
    s->FUN_004c07a0(1);
    char name[0x104];
    FUN_004d2ab0(name, (char *)m_00.data(), sizeof(name));
    s->FUN_004c06d0(name);
    s->FUN_004c07a0(m_0c.entries());
    for (Map::iterator it = m_0c.begin(); it != m_0c.end(); it++) {
        s->FUN_004c0750((*it).first);
        s->FUN_004c07a0((*it).second);
    }
    return s->FUN_004c0630();
}

// FUNCTION v107 0x004b95e0
int Limits_v107_004baa10::FUN_v107_004b95e0(const CYString &path)
{
#if VERSION > 7
    FUN_v107_004ba970();
    int result;
    Class_004c0d80 in(path, ios::nocreate | ios::binary, filebuf::openprot);
    if (in.IsOpen_v1512_004efcf0())
        result = FUN_v107_004b9340(&in);
    else
        result = 0x6e;
    return result;
#else
    FUN_v107_004ba970();
    int result;
    ifstream f(path, ios::nocreate | ios::binary);
    if (f.is_open()) {
        Class_004c0d80 in(&f);
        result = FUN_v107_004b9340(&in);
    } else {
        result = 0x6e;
    }
    return result;
#endif
}

// FUNCTION v107 0x004b9770
int Limits_v107_004baa10::FUN_v107_004b9770(const CYString &path)
{
#if VERSION > 7
    int result;
    Class_004c0630 out(path, ios::out | ios::trunc | ios::binary, filebuf::openprot);
    if (out.IsOpen_v1512_004ef460())
        result = FUN_v107_004b9520(&out);
    else
        result = 0x6e;
    return result;
#else
    int result;
    ofstream f(path, ios::out | ios::trunc | ios::binary);
    if (f.is_open()) {
        Class_004c0630 out(&f);
        result = FUN_v107_004b9520(&out);
    } else {
        result = 0x6e;
    }
    return result;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00524570
void Limits_v107_004baa10::FUN_v107_004b9830(const CYString &path)
{
    FUN_v1512_005019f0()->Delete(path);
}
#else
// FUNCTION v107 0x004b9830
// FUNCTION v1512 0x004be910
// FUNCTION v1522 0x00524570
int Limits_v107_004baa10::FUN_v107_004b9830(const CYString &path)
{
#if VERSION > 7
    return FUN_v1512_005019f0()->Delete(path);
#else
    char name[0x104];
    FUN_004d2ab0(name, (char *)path.data(), sizeof(name));
    return FUN_004d31b0(name);
#endif
}
#endif

// FUNCTION v107 0x004b9860
int Limits_v107_004baa10::FUN_v107_004b9860(int id)
{
#if VERSION > 7
    int result = 0;
    FUN_v107_004ba970();
    Record_004c9ab0 *record;
    void *h = FUN_004ca8e0()->v13(0, 0x54445442, id, 0, 1, (int)&record);
    if (h) {
#if VERSION > 8
        istrstream f((char *)h, ((Rec80_0053b360 *)record)->First());
#else
        istrstream f((char *)h, record->Size());
#endif
        Class_004c0d80 in(&f);
        result = FUN_v107_004b9340(&in);
        FreeData(h);
        SetName(FUN_004c34a0(0, 0x4e445442, id)->data());
    }
    return result;
#else
#if VERSION > V1_1_0_11
    FUN_v107_004ba970();
#else
    m_0c.clear();
#endif
    void *h = FUN_004ca8e0()->v13(0, 0x54445442, id, 0, 0, 0);
    int size = FUN_004c8cc0(h);
    char *data = (char *)GlobalLock(h);
    istrstream f(data, size);
    Class_004c0d80 in(&f);
    int result = FUN_v107_004b9340(&in);
    GlobalUnlock(h);
    FreeData(h);
#if VERSION > V1_1_0_11
    m_00 = FUN_004c34a0(0, 0x4e445442, id)->data();
#else
    SetName(FUN_004c34a0(0, 0x4e445442, id)->data());
#endif
    return result;
#endif
}

// FUNCTION v107 0x004b9a50
bool Limits_v107_004baa10::FUN_v107_004b9a50(CYString *path)
{
#if VERSION > 7
    bool result = false;
    Limits_v107_004baa10 each;
    CYString pattern("*");
    {
        CYString ext("BTD");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, LimitsFolder(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, LimitsFolder(), true);
            each.FUN_v107_004b95e0(file);
#if VERSION > 8
            if ((const CYString &)each == (const CYString &)*this) {
#else
            if (each.Name() == Name()) {
#endif
                *path = file;
                result = true;
                break;
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
    return result;
#else
    bool result = false;
    Limits_v107_004baa10 each;
    char pattern[0x104];
    char folder[0x104];
    Class_Find_004d3ca0 find;
    FUN_004d2ab0(pattern, "*", sizeof(pattern));
    FUN_004d3f50(pattern, "BTD", 1);
    FUN_004d2ab0(folder, (char *)g_v107_0069b268.data(), sizeof(folder));
    FUN_004d4040(pattern, folder, 1);
    if (FUN_004d3ad0(pattern, 0, &find)) {
        char *found = FUN_004d3ca0(&find);
        while (found) {
            char name[0x104];
            strcpy(name, found);
            FUN_004d4040(name, folder, 1);
            each.FUN_v107_004b95e0(name);
#if VERSION > 8
            if ((const CYString &)each == m_00) {
#else
            if (each.Name() == m_00) {
#endif
                *path = name;
                result = true;
                break;
            }
            found = FUN_004d3ca0(&find);
        }
        FUN_004d3aa0(&find);
    }
    return result;
#endif
}

// FUNCTION v107 0x004b9e10
void Limits_v107_004baa10::FUN_v107_004b9e10(CYString *path)
{
#if VERSION > 7
    CYString name("user");
    name += m_00;
    {
        CYString ext("BTD");
        FUN_v1512_005019f0()->SetExtension(&name, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&name, LimitsFolder(), true);
    *path = name;
#else
    char name[0x104];
    char folder[0x104];
    sprintf(name, "user");
    FUN_004d2da0(name, m_00, sizeof(name));
    FUN_004d3f50(name, "BTD", 1);
    FUN_004d2ab0(folder, (char *)g_v107_0069b268.data(), sizeof(folder));
    FUN_004d4040(name, folder, 1);
    *path = name;
#endif
}

// FUNCTION v107 0x004b9ea0
bool Limits_v107_004baa10::FUN_v107_004b9ea0(int *id)
{
    bool result = false;
    Limits_v107_004baa10 each;
    int i = 0;
    Record_004c9ab0 found;
    while (FUN_004ca8e0()->v2(0, 0x54445442, i++, &found)) {
        int at = found.m_00;
        each.FUN_v107_004b9860(at);
#if VERSION > 8
        if ((const CYString &)each == m_00) {
#else
        if (each.Name() == m_00) {
#endif
            *id = at;
            result = true;
            break;
        }
    }
    return result;
}

// FUNCTION v107 0x004ba0a0
bool Limits_v107_004baa10::FUN_v107_004ba0a0()
{
    bool result = false;
    CYString path;
    int id;
    if (!FUN_v107_004b9ea0(&id)) {
        if (!FUN_v107_004b9a50(&path))
            FUN_v107_004b9e10(&path);
        if (FUN_v107_004b9770(path) == 0)
            result = true;
    }
    return result;
}

// FUNCTION v107 0x004ba320
bool Limits_v107_004baa10::FUN_v107_004ba320()
{
    bool result = false;
    CYString path;
    int id;
    if (FUN_v107_004b9ea0(&id)) {
        if (FUN_v107_004b9860(id) == 0)
            result = true;
    } else if (FUN_v107_004b9a50(&path)) {
        if (FUN_v107_004b95e0(path))
            result = true;
    }
    return result;
}

// FUNCTION v107 0x004ba630
bool Limits_v107_004baa10::FUN_v107_004ba630()
{
    bool result = false;
    CYString path;
    if (FUN_v107_004b9a50(&path)) {
        FUN_v107_004b9830(path);
        result = true;
    }
    return result;
}

// FUNCTION v107 0x004ba6d0
Class_005278b0 *Limits_v107_004baa10::FUN_v107_004ba6d0()
{
    int size = m_00.length() + m_0c.entries() * 8 + 9;
    char *data = (char *)malloc(size);
#if VERSION > 8
    ostrstream f(data, size, ios::out | ios::in);
#else
    ostrstream f(data, size, ios::out);
#endif
    Class_004c0630 out(&f);
    FUN_v107_004b9520(&out);
#if VERSION > 8
    Class_005278b0 *message = new Class_005278b0(0x100, data, size, FUN_004a42a0()->GetOwner());
#else
    Class_005278b0 *message = new Class_005278b0(0x100, data, size, FUN_004a42a0()->Owner());
#endif
    free(data);
    return message;
}

// FUNCTION v107 0x004ba7f0
void Limits_v107_004baa10::FUN_v107_004ba7f0(Class_00455ec0 *ev)
{
    FUN_v107_004ba970();
    int size;
    char *data = ev->v14(&size);
    istrstream f(data, size);
    Class_004c0d80 in(&f);
    FUN_v107_004b9340(&in);
}

// FUNCTION v107 0x004ba970
void Limits_v107_004baa10::FUN_v107_004ba970()
{
    m_0c.clear();
}

// FUNCTION v107 0x004baa10
void Limits_v107_004baa10::FUN_v107_004baa10(unsigned long type, int n)
{
    m_0c[type] = n;
}

// FUNCTION v107 0x004bab70
void Limits_v107_004baa10::FUN_v107_004bab70(unsigned long type)
{
    m_0c.remove(type);
}

// FUNCTION v107 0x004babd0
bool Limits_v107_004baa10::FUN_v107_004babd0(unsigned long type, int *limit)
{
#if VERSION > 8
    bool found = m_0c.findValue(type, *limit);
    if (!found)
        *limit = -1;
    return found;
#else
    if (m_0c.findValue(type, *limit))
        return true;
    *limit = -1;
    return false;
#endif
}

// FUNCTION v107 0x004bac40
bool Limits_v107_004baa10::FUN_v107_004bac40(unsigned long type)
{
    bool result = true;
#if VERSION > 8
    unsigned long before = gG_006fa8b4->Rec(type)->m_18->m_10;
#else
    unsigned long before = gG_006fa8b4->Kind(type)->m_18->m_10;
#endif
    if (before) {
        int n;
        if (m_0c.findValue(before, n) && n == 0)
            result = false;
        else
            result = FUN_v107_004bac40(before);
    }
    return result;
}

#if VERSION > 7
// The name of the folder; it is looked up again when it is asked for.
CYString gA_v1512_006d8800;

#if VERSION <= 8
// FUNCTION v1512 0x004bfde0
void FUN_v1512_004bfde0(const CYString &name)
{
    Limits_v107_004baa10::g_v107_0069b268 = name;
    gA_v1512_006d8800.clear();
}
#endif

// FUNCTION v1512 0x004bfe30
const CYString &FUN_v1512_004bfe30()
#if VERSION > 8
{
#if VERSION > 8
    if (gA_v1512_006d8800.length() == 0) {
#else
    if (gA_v1512_006d8800.isNull()) {
#endif
        if (0) ((RWTValMap<unsigned long, class GameDescData *, std::less<unsigned long> > *)0)->std();         // (FITTED: no code; the order of the functions)
        gA_v1512_006d8800 = FUN_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gA_v1512_006d8800, Limits_v107_004baa10::g_v107_0069b268);
        FUN_v1512_005019f0()->MakeFolder(gA_v1512_006d8800);
    }
    return gA_v1512_006d8800;
}
#else
{
    return LimitsFolder();
}
#endif
#endif
#endif
