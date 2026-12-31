// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj257 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004edeb0 ??0Class_004edeb0@@QAE@XZ
// AT 0x004eded0 ??0Class_004edf20@@QAE@H@Z
// AT 0x004ee5f0 ??0Class_004ee5f0@@QAE@XZ
// AT 0x004ee630 ??1Class_004ee5f0@@QAE@XZ
// AT 0x004d4ec0 ??0Class_004d4ec0@@QAE@XZ
// AT 0x004d51b0 ??1Class_004d4ec0@@QAE@XZ
// AT 0x004d4ec0 ??0Class_004d4f40@@QAE@XZ
// AT 0x004d51b0 ??1Class_004d4f40@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e94fb _malloc
#include "common/version.h"
#if VERSION > 8
#define Class_004d4ec0 Class_004d4f40    // one class of the program: one name in 2018
#endif

#include <iostream>
#include "common/angle.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif
#include <string.h>
#if VERSION > 7
#include "cglib/CYString.h"
#include "common/filesystem_v1512.h"
#endif

int gJ_00697244;                          // (not used before 1.5.1.2)
#if AUTOMENU
int gE_v10_004a0418;                      // (not used)
#endif

extern "C" void __cdecl FUN_005e8b95(void *p);
extern "C" void __cdecl FUN_004c3400(void *p);
extern "C" void __cdecl FUN_004f4120(void *p);
extern "C" void *__cdecl FUN_004c33d0(int a, int b);
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int fill);
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);
extern "C" void __cdecl FUN_004d3ee0(int a, char *out);
extern "C" int __cdecl FUN_005e9c27(const char *s);
extern "C" void *__cdecl malloc(unsigned int n);
#if VERSION >= V1_0_0_26
extern "C" char **__cdecl FUN_004c3410(void *list, int a, int index);    // a string; its text comes first
#else
extern "C" char *__cdecl FUN_004c3410(void *list, int a, int index);
#endif
extern "C" void *__cdecl FUN_004f40d0(int a, int id);
char *FUN_00510f10(char *p, char *set);
char *FUN_005110a0(char *p, char *out, char *set);

// A list of texts; slot 4 counts them.
class TextList_004ee1a0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04_0();
    virtual void v26_04_1();
    virtual void v26_04_2();
    virtual void v26_04_3();
    virtual void v26_04_4();
#endif
    virtual int V4();
};

// A four letter tag as a number.
#if VERSION > 8
#define MakeTag(a, b, c, d) (((((d) << 8 | (c)) << 8 | (b)) << 8) | (a))
#else
inline int MakeTag(char a, char b, char c, char d)
{
    return (((d << 8 | c) << 8 | b) << 8) | a;
}
#endif

inline void ReadId(char *word, int &id)
{
    char *p = word;
    if (*p == '-' || *p == '+')
        p++;
    if (*p >= '0' && *p <= '9')
        id = FUN_005e9c27(word);
    else {
        int n = strlen(word);
        if (n <= 4) {
            id = MakeTag(word[0], n >= 2 ? word[1] : ' ', n >= 3 ? word[2] : ' ', n >= 4 ? word[3] : ' ');
        }
    }
}

// A range record (32 bytes): the records of one list end at the first one whose m_00 is 0.
class Class_004edeb0 {
public:
    Class_004edeb0();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// The fields of a game state object, with their first values.
#if VERSION <= 8
class Base_004edf20 {
public:
#if VERSION > 8
    Base_004edf20() {}
#else
    Base_004edf20()
    {
        m_24 = 0;
        m_38 = 0;
        m_3c = 0;
        m_40 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 0;
    }
#endif
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    void *m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    Class_004edeb0 *m_38;
    Class_004edeb0 *m_3c;
    TextList_004ee1a0 *m_40;
};
#endif

// A game state object (vtable 0x00619f34); slots 22 to 26 are pure here.
#if VERSION > 8
class Class_004edf20 {         // (no base class in its type information)
public:
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    void *m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    Class_004edeb0 *m_38;
    Class_004edeb0 *m_3c;
    TextList_004ee1a0 *m_40;
#else
class Class_004edf20 : public Base_004edf20 {
public:
#endif
    Class_004edf20(int a);
    virtual ~Class_004edf20() {}
    virtual bool V1();
    virtual bool V2();
    virtual bool V3();
    // FUNCTION 0x004edf20
    virtual int V4()
    {
        return m_08;
    }
    // FUNCTION 0x004edf30
    virtual int V5()
    {
        return m_18;
    }
    // FUNCTION 0x004edf40
    virtual void V6(int flags)
    {
        m_18 |= flags;
    }
    // FUNCTION 0x004edf50
    virtual void V7(int flags)
    {
        m_18 &= ~flags;
    }
    virtual bool V8();
    virtual bool V9();
    virtual bool V10();
    virtual bool V11(int a);
    virtual int V12();
    // FUNCTION 0x004edf70
    virtual bool V13()
    {
        return false;
    }
    virtual bool V14();
    virtual bool V15();
    virtual void V16(int a);
    virtual void V17();
    virtual bool V18();
    virtual bool V19();
    virtual bool V20();
    virtual bool V21(int a);
    virtual void V22(int *width, int *height) = 0;
    virtual void V23(int a) = 0;
    virtual void V24() = 0;
    virtual void V25() = 0;
    virtual void V26() = 0;
    Class_004edeb0 *FUN_004ee0c0(int v);
    void FUN_004ee1a0();
};

// The display's surface object, 0x44 bytes (made by 0x004d4ec0).
#if VERSION > 8
#define Class_004d4ec0 Class_004d4f40              // (its name in GameDrawing.cpp)
#endif
class Class_004d4ec0 {
public:
    Class_004d4ec0();
    ~Class_004d4ec0();
    void FUN_004d5240(int a, int b, int w, int h);
    void FUN_004d52a0(int a, int b);
#if VERSION > 8
    void Clear(int i);
#endif
    char m_00[0x34];
#if VERSION > 8
    int m_34[4];
#else
    int m_34;
    char m_38[0xc];
#endif
};

// The display object the surface is sized from (global 0x00696e94).
class Class_00696e94 {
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
extern "C" Class_00696e94 *gG_00696e94;

// One slot of the table of handlers, filled by Class_004ee5f0::V1.
struct Entry_00697200 {
    int (__cdecl *m_00)(int a, int b, int c, int d, int e);
    void (__cdecl *m_04)();
    char m_08[4];
};
extern "C" {
Entry_00697200 g_00697200[5];
}

// A table of handlers by kind, kept as one instance (global 0x0069723c); virtual but with a plain destructor.
class Class_004ee5f0 {
public:
    Class_004ee5f0();
#if VERSION > 7
    virtual ~Class_004ee5f0();
#else
    ~Class_004ee5f0();
#endif
    virtual int V0(int a, int b, int idx, int c, int d);
    virtual bool V1(int idx, int fn, void (__cdecl *cleanup)(), const char *name);
    virtual void V2(Class_004d4ec0 *obj);
    virtual Class_004d4ec0 *V3();
    char m_04;
    Class_004d4ec0 *m_08;
};
static Class_004ee5f0 *gSW_0069723c;
#if VERSION > 8
void FUN_004ee900(Class_004ee5f0 *p);
#endif

// FUNCTION 0x004edeb0
Class_004edeb0::Class_004edeb0()
{
    m_00 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}

// FUNCTION 0x004eded0
Class_004edf20::Class_004edf20(int a)
{
#if VERSION > 8
    m_24 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
#endif
    m_04 = a;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
}

// FUNCTION 0x004edfa0
bool Class_004edf20::V1()
{
    return m_08 == 1 || m_08 == 2;
}

// FUNCTION 0x004edfc0
bool Class_004edf20::V2()
{
    return m_08 == 3 || m_08 == 2;
}

// FUNCTION 0x004edfe0
bool Class_004edf20::V3()
{
    return m_08 == 3 || m_08 == 1;
}

// FUNCTION 0x004ee000
bool Class_004edf20::V8()
{
    return m_08 != 0;
}

// FUNCTION 0x004ee010
bool Class_004edf20::V9()
{
    return m_08 == 3;
}

// FUNCTION 0x004ee020
bool Class_004edf20::V10()
{
    return m_08 == 2;
}

// FUNCTION 0x004ee030
bool Class_004edf20::V18()
{
    delete this;
    return true;
}

// FUNCTION 0x004ee040
bool Class_004edf20::V21(int a)
{
    if (V3()) {
        V23(2);
        return true;
    }
    return false;
}

// FUNCTION 0x004ee070
bool Class_004edf20::V19()
{
    if (V2()) {
        V23(1);
        return true;
    }
    return false;
}

// FUNCTION 0x004ee090
bool Class_004edf20::V20()
{
    if (V2()) {
        V23(1);
        return true;
    }
    return false;
}

// FUNCTION 0x004ee0b0
bool Class_004edf20::V11(int a)
{
    return true;
}

// FUNCTION 0x004ee0c0
Class_004edeb0 *Class_004edf20::FUN_004ee0c0(int v)
{
    for (Class_004edeb0 *r = m_38; r && r->m_00; r++) {
        if (v >= r->m_14 && v <= r->m_18)
            return r;
    }
    return 0;
}

// FUNCTION 0x004ee0f0
bool Class_004edf20::V15()
{
    Class_004edeb0 *r = FUN_004ee0c0(V12());
    if (r != m_3c) {
        m_3c = r;
        return true;
    }
    return false;
}

// FUNCTION 0x004ee130
bool Class_004edf20::V14()
{
    return true;
}

// FUNCTION 0x004ee140
int Class_004edf20::V12()
{
    return 0;
}

#if VERSION > 8
// FUNCTION v1522 0x0064a130
static int IsNumber_v1522(const char *p)
{
    if (*p == '-' || *p == '+')
        p++;
    if (*p >= '0' && *p <= '9')
        return 1;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ee150
void Class_004edf20::V17()
{
    if (m_38)
        FUN_005e8b95(m_38);
    m_38 = 0;
    if (m_40)
        FUN_004c3400(m_40);
    if (m_24)
        FUN_004f4120(m_24);
    m_24 = 0;
    m_40 = 0;
}
#endif

inline bool ReadInt(char *&p, int &v)
{
    char word[256];
    p = FUN_00510f10(p, ",");
    if (p != 0) {
        p = FUN_005110a0(p, word, ",");
        v = FUN_005e9c27(word);
        return true;
    }
    v = 0;
    return false;
}

#if VERSION > 8
// The next word of a line as a name of four letters, or as a number.
// FUNCTION v1522 0x0064a150
static int NextId_v1522(char **p, int *v)
{
    char word[256];
    *p = FUN_00510f10(*p, ",");
    if (*p != 0) {
        *p = FUN_005110a0(*p, word, ",");
        if (IsNumber_v1522(word))
            *v = FUN_005e9c27(word);
        else {
            int n = strlen(word);
            if (n > 4)
                return 0;
            *v = MakeTag(word[0], n >= 2 ? word[1] : ' ', n >= 3 ? word[2] : ' ', n >= 4 ? word[3] : ' ');
        }
    }
    return 1;
}

// The next word of a line as a number.
// FUNCTION v1522 0x0064a250
static int NextInt_v1522(char **p, int *v)
{
    char word[256];
    *p = FUN_00510f10(*p, ",");
    if (*p != 0) {
        *p = FUN_005110a0(*p, word, ",");
        *v = FUN_005e9c27(word);
        return 1;
    }
    *v = 0;
    return 0;
}

// FUNCTION 0x004ee150
void Class_004edf20::V17()
{
    if (m_38)
        FUN_005e8b95(m_38);
    m_38 = 0;
    if (m_40)
        FUN_004c3400(m_40);
    if (m_24)
        FUN_004f4120(m_24);
    m_24 = 0;
    m_40 = 0;
}

// FUNCTION 0x004ee1a0
void Class_004edf20::FUN_004ee1a0()
{
    if (0) FUN_004ee900(0);       // (no code; FITTED: the function comes a round later; what it calls further down is NOT KNOWN)
    if (m_40 == 0)
        return;
    int kind, part, size, id;
    char **line0 = FUN_004c3410(m_40, -1, 0);
    if (line0 != 0) {
        char *p = *line0;
        if (NextInt_v1522(&p, &kind) && NextInt_v1522(&p, &part) && NextInt_v1522(&p, &size))
            NextId_v1522(&p, &id);
    }
    if (id != 0)
        m_24 = FUN_004f40d0(0, id);
    int width, height;
    V22(&width, &height);
    if (kind == 1) {
        m_28 = 0;
        m_2c = 0;
        m_34 = size;
        m_30 = width;
        m_10 += m_34;
    } else if (kind == 0) {
        m_28 = 0;
        m_2c = height;
        m_30 = width;
        m_34 = height + size;
        m_10 += size;
    }
    int n = (m_40->V4() - 1) / 2;
    m_38 = (Class_004edeb0 *)malloc((n + 1) * sizeof(Class_004edeb0));
    if (m_38 != 0) {
        Class_004edeb0 *r = m_38;
        int line = 1;
        while (n != 0) {
            FUN_004d2e70(r, sizeof(Class_004edeb0), 0);
            char **text = FUN_004c3410(m_40, -1, line++);
            if (text != 0) {
                char *p = *text;
                if (NextInt_v1522(&p, &r->m_14))
                    NextInt_v1522(&p, &r->m_18);
                int left, top, right, bottom;
                if (NextInt_v1522(&p, &left) && NextInt_v1522(&p, &top) && NextInt_v1522(&p, &right)
                    && NextInt_v1522(&p, &bottom)) {
                    r->m_04 = left;
                    r->m_08 = top;
                    r->m_0c = right;
                    r->m_10 = bottom;
                }
            }
            r->m_1c = line++;
            r->m_00 = 1;
            --n;
            r++;
        }
        FUN_004d2e70(r, sizeof(Class_004edeb0), 0);
    }
}
#else
// FUNCTION 0x004ee1a0
void Class_004edf20::FUN_004ee1a0()
{
    if (m_40 == 0)
        return;
    int kind, part, size, id;
#if VERSION >= V1_0_0_26
    char **line0 = FUN_004c3410(m_40, -1, 0);
    if (line0 != 0) {
        char *p = *line0;
#else
    char *p = FUN_004c3410(m_40, -1, 0);
    if (p != 0) {
#endif
        if (ReadInt(p, kind) && ReadInt(p, part) && ReadInt(p, size)) {
            char word[256];
            p = FUN_00510f10(p, ",");
            if (p != 0) {
                p = FUN_005110a0(p, word, ",");
                ReadId(word, id);
            }
        }
    }
    if (id != 0)
        m_24 = FUN_004f40d0(0, id);
    int width, height;
    V22(&width, &height);
    if (kind == 1) {
        m_28 = 0;
        m_2c = 0;
        m_34 = size;
        m_30 = width;
        m_10 += m_34;
    } else if (kind == 0) {
        m_28 = 0;
        m_2c = height;
        m_30 = width;
        m_34 = height + size;
        m_10 += size;
    }
    int n = (m_40->V4() - 1) / 2;
    m_38 = (Class_004edeb0 *)malloc((n + 1) * sizeof(Class_004edeb0));
    if (m_38 != 0) {
        Class_004edeb0 *r = m_38;
        int line = 1;
        for (; n != 0; n--) {
            FUN_004d2e70(r, sizeof(Class_004edeb0), 0);
#if VERSION >= V1_0_0_26
            char **text = FUN_004c3410(m_40, -1, line++);
            if (text != 0) {
                char *p = *text;
                if (ReadInt(p, r->m_14))
                    ReadInt(p, r->m_18);
                int left, top, right, bottom;
                if (ReadInt(p, left) && ReadInt(p, top) && ReadInt(p, right) && ReadInt(p, bottom)) {
                    r->m_04 = left;
                    r->m_08 = top;
                    r->m_0c = right;
                    r->m_10 = bottom;
                }
            }
            r->m_1c = line++;
            r->m_00 = 1;
#else
            p = FUN_004c3410(m_40, -1, line++);
            if (p != 0) {
                if (ReadInt(p, r->m_14))
                    ReadInt(p, r->m_18);
            }
            r->m_1c = line++;
            r->m_00 = 1;
            int left, top, right, bottom;
            if (ReadInt(p, left) && ReadInt(p, top) && ReadInt(p, right) && ReadInt(p, bottom)) {
                r->m_04 = left;
                r->m_08 = top;
                r->m_0c = right;
                r->m_10 = bottom;
            }
#endif
            r++;
        }
        FUN_004d2e70(r, sizeof(Class_004edeb0), 0);
    }
}
#endif

// FUNCTION 0x004ee5c0
void Class_004edf20::V16(int a)
{
    V17();
    m_40 = (TextList_004ee1a0 *)FUN_004c33d0(0, a);
    if (m_40)
        FUN_004ee1a0();
}

// FUNCTION 0x004ee5f0
Class_004ee5f0::Class_004ee5f0()
{
    for (int i = 0; i < 5; i++)
        FUN_004d2e70(&g_00697200[i], 12, 0);
    m_04 = 0;
    m_08 = 0;
}

// INLINE v1512 0x00532a70 ??_GClass_004ee5f0@@UAEPAXI@Z
// FUNCTION 0x004ee630
Class_004ee5f0::~Class_004ee5f0()
{
    for (int i = 0; i < 5; i++) {
        if (g_00697200[i].m_04)
            g_00697200[i].m_04();
    }
    if (m_04)
        delete m_08;
    m_08 = 0;
}

// FUNCTION 0x004ee680
bool Class_004ee5f0::V1(int idx, int fn, void (__cdecl *cleanup)(), const char *name)
{
    if (idx < 5) {
        g_00697200[idx].m_00 = (int (__cdecl *)(int, int, int, int, int))fn;
        g_00697200[idx].m_04 = cleanup;
        strcpy(g_00697200[idx].m_08, name);
        return true;
    }
    return false;
}

// FUNCTION 0x004ee6e0
int Class_004ee5f0::V0(int a, int b, int idx, int c, int d)
{
#if VERSION > 8
    if (0) FUN_004ee900(0);       // (no code; FITTED: the function comes a round later; what it calls further down is NOT KNOWN)
#endif
#if VERSION > 7
    CYString ext;
    if (idx == 0) {
        FUN_v1512_005019f0()->s80((const char *)a, &ext);
#else
    char buf[260];
    if (idx == 0) {
        FUN_004d3ee0(a, buf);
#endif
        for (idx = 1; idx < 5; idx++) {
#if VERSION > 7
            if (ext.compareTo(g_00697200[idx].m_08, CYString::ignoreCase) == 0)
#else
            if (FUN_005e9e30(buf, g_00697200[idx].m_08) == 0)
#endif
                break;
        }
    }
    if (idx < 5 && g_00697200[idx].m_00)
        return g_00697200[idx].m_00(a, b, idx, c, d);
    return 0;
}

// FUNCTION 0x004ee780
void Class_004ee5f0::V2(Class_004d4ec0 *obj)
{
    if (m_04 && m_08)
        delete m_08;
    if (obj) {
        m_08 = obj;
        m_04 = 0;
    } else {
        m_08 = new Class_004d4ec0;
        if (gG_00696e94)
            m_08->FUN_004d5240(0, 0, gG_00696e94->V5(), gG_00696e94->V7());
        else
            m_08->FUN_004d5240(0, 0, 0x280, 0x1e0);
        m_08->FUN_004d52a0(0, 0);
#if VERSION > 8
#if PROGRAM_OF_9 == 2       // (the editor's copy of it is Part_v902_0051b220::Reset of CYDialogManager.cpp, no inline function there yet)
        Through((Class_Stream_004c0dc0 *)0);          // (no code; FITTED: a round later)
        m_08->m_34[0] = 0;
#else
        m_08->Clear(0);
#endif
#else
        m_08->m_34 = 0;
#endif
        m_04 = 1;
    }
}

// FUNCTION 0x004ee870
Class_004d4ec0 *Class_004ee5f0::V3()
{
    return m_08;
}

#if VERSION > 8
// FUNCTION v1522 0x0064a8f0
#elif VERSION > 7
// FUNCTION v1512 0x00532da0
#else
// FUNCTION 0x004ee880
#endif
void FUN_004ee880()
{
#if VERSION > 8
    FUN_004ee900(0);
#else
    if (gSW_0069723c)
        delete gSW_0069723c;
    gSW_0069723c = 0;
#endif
}

// FUNCTION 0x004ee900
void FUN_004ee900(Class_004ee5f0 *p)
{
    if (gSW_0069723c)
        delete gSW_0069723c;
    gSW_0069723c = p;
}

// FUNCTION 0x004ee970
Class_004ee5f0 *FUN_004ee970()
{
    if (!gSW_0069723c)
        gSW_0069723c = new Class_004ee5f0;
    return gSW_0069723c;
}

#if VERSION > 8
// FUNCTION v901 0x0047d990
inline void Class_004d4ec0::Clear(int i)
{
    m_34[i] = 0;
}
#endif
