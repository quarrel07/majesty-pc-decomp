// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj227 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x004cf120 ??0Class_004cf120@@QAE@HH@Z
// AT v26 0x004db210 ??0Class_004cf120@@QAE@PBVCYString@@@Z
// AT v26 0x004db040 ??0Class_004cf120@@QAE@HD@Z
// AT 0x004cf4b0 ??1Class_004cf120@@QAE@XZ
// AT 0x004cfdd0 ?FUN_004cfdd0@Class_004cf120@@QAEXH@Z
// AT 0x004d0d20 ?FUN_004d0d20@Class_004cf120@@QAEXPAH0H@Z
// AT 0x005004e0 ??0Holder_005004e0@@QAE@XZ
// AT 0x005004f0 ??1Holder_005004e0@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <windows.h>
#include <mmsystem.h>
#include <list>
#include "rw/tvdlist.h"
#include <stdlib.h>

// A tip's text; from 1.0.0.26 on it is a string, or the number of one.
#if VERSION >= V1_0_0_26
class CYString;
typedef const CYString *TipText;
#else
typedef int TipText;
#endif

inline int &Put(int *&q)
{
    return *++q;
}

#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
class Class_004cf120 {
public:
#if VERSION >= V1_0_0_26
    Class_004cf120(const class CYString *text);
    Class_004cf120(int id, char b);
#else
    Class_004cf120(int a, int b);
#endif
    ~Class_004cf120();
    void FUN_004cfdd0(int a);
    void FUN_004d0d20(int *x, int *y, int c);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int m_data[(0x6c) / 4];
#else
    char m_data[0x64];
#endif
#else
    char m_data[AUTOMENU_10 ? 0x54 : 0x5c];
#endif
};

struct Rect_004d4290 {
    int l, t, r, b;
    Rect_004d4290(int a, int b2, int c, int d);
};

class Class_004d43e0;
extern "C" {
Class_004d43e0 *gE_00656dec;
}

struct Rect_004bd230 {
    int l, t, r, b;
#if VERSION > 8
#define Offset_v1522(o, x_, y_) { int dy = y_; int dx = x_; (o).l += dx; (o).r += dx; (o).t += dy; (o).b += dy; }     // (written out: the program has no copy of it)
#else
    void Offset(int x, int y)
    {
        l += x;
        r += x;
        t += y;
        b += y;
    }
#endif
};
// What a window is built from: the template twice.
struct Source_004ba370 {
    int *m_00;
    int *m_04;
};

// The tip's window, and the window it belongs to.
class Window_004ba370 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int V5();
    virtual void V6();
    virtual int V7();
    virtual void V8();
#if !AUTOMENU_10
    virtual void V9();
    virtual void V10();
    virtual void V11();
#endif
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
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42(int a);
    virtual void V43();
    virtual void V44(int (__cdecl *proc)(Window_004ba370 *w, int msg));
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48(int a);
    void FUN_004bd230(Rect_004bd230 *r);
    void FUN_004bd2e0(int x, int y, int a, int b, int c);
    void FUN_004be340();
    char m_pad[0x34];
    Window_004ba370 *m_38;
    char m_pad2[AUTOMENU_10 ? 0x14 : 0x18];
    int m_54;
};

class Factory_004b9b50 {
public:
    Window_004ba370 *FUN_004ba370(Source_004ba370 *s, int a, int b, int c, int d);
};
Factory_004b9b50 *FUN_004b9b50();
void __cdecl FUN_004c5a00(int *x, int *y);
int __cdecl FUN_004c5b30();
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int e);
void __cdecl FUN_004d1ad0(int a, int b, int c, int d, int e);

// A holder of a counted resource (constructor 0x005004e0, destructor 0x005004f0).
class Holder_005004e0 {
public:
    Holder_005004e0();
    ~Holder_005004e0();
    void FUN_005005a0(int tag);
    void FUN_00500600();
    int m_00;
    int m_04;
};

class Child_004d4690 {
public:
    virtual ~Child_004d4690();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
#if !AUTOMENU_10
    virtual void V9();
    virtual void V10();
    virtual void V11();
#endif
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
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
};

class Res_004d43e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int *p);
};

#if VERSION > 8
// (FITTED: the program's place of this getter's copy belongs to src/cglib/CYLibManager.cpp; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    int First() const { return m_00; }
    int m_00;
    int m_04;
};
#define ENTRY_ID(e) ((const Pair_0043f3e0 &)*(e)).First()
#endif
class Entry_004d4c70 {
public:
    int Id() const { return m_00; }
    int Send(int a, int b, int c, int *x, int *y, int *z) { return m_0c(this, a, b, c, x, y, z); }
#if VERSION > 8
    bool FUN_v1522_0064ef20(int x, int y);
    bool FUN_v1522_0064ef50(int x, int y, int *a, int *b, int *c);
    int FUN_v1522_0064ef80();
    bool FUN_v1522_0064efa0(int x, int y, int *a, int *b, int *c);
#endif
    int m_00;
    int m_04;
    int m_08;
    int (__cdecl *m_0c)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z);
#if VERSION > 8
    Entry_004d4c70(int id, int a, int b, int (__cdecl *cb)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z));
#else
    Entry_004d4c70(int id, int a, int b, int (__cdecl *cb)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z))
    {
        m_00 = id;
        m_04 = a;
        m_08 = b;
        m_0c = cb;
    }
#endif
};

#if VERSION > 8
// The first functions of the object there; which of its classes they belong to is not known (FITTED).
struct Part_v1522_0064eef0 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0064eef0
int Part_v1522_0064eef0::Get() const
{
    return m_04;
}
#endif

struct Part_v1522_0064ef00 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0064ef00
int Part_v1522_0064ef00::Get() const
{
    return m_08;
}
#endif

struct Part_v1522_0064ef10 {
    int Get() const;
    char m_00[0x54];
    int m_54;
};
// FUNCTION v1522 0x0064ef10
int Part_v1522_0064ef10::Get() const
{
    return m_54;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005747d0 {
    void Set(int v);
    char m_00[0x38];
    int m_38;
};
// FUNCTION v902 0x005747d0
void Part_v902_005747d0::Set(int v)
{
    m_38 = v;
}
#endif

#if VERSION > 8
// What the window of a tip is told: 4, 1, 3 and 2.
// FUNCTION v1522 0x0064ef20
bool Entry_004d4c70::FUN_v1522_0064ef20(int x, int y)
{
    return m_0c(this, x, y, 4, 0, 0, 0) != 0;
}

// FUNCTION v1522 0x0064ef50
bool Entry_004d4c70::FUN_v1522_0064ef50(int x, int y, int *a, int *b, int *c)
{
    return m_0c(this, x, y, 1, a, b, c) != 0;
}

// FUNCTION v1522 0x0064ef80
int Entry_004d4c70::FUN_v1522_0064ef80()
{
    return m_0c(this, 0, 0, 3, 0, 0, 0);
}

// FUNCTION v1522 0x0064efa0
bool Entry_004d4c70::FUN_v1522_0064efa0(int x, int y, int *a, int *b, int *c)
{
    return m_0c(this, x, y, 2, a, b, c) != 0;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00574890 {
    int *At();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x00574890
int *Part_v902_00574890::At()
{
    return &m_04;
}
#endif

class Class_004d43e0 {
public:
    Class_004d43e0(int tag);
    virtual ~Class_004d43e0();
    virtual void V1();
    virtual void V2();
    virtual int V3(int a, int b);
    virtual void V4();
    virtual void V5();
#if VERSION >= V1_0_0_26
    virtual bool V6(int a, int b, int c, int d, int e, int f);
#endif
    virtual bool V6(TipText a, int b, int c, int d, int e, int f);
#if VERSION > 8
    virtual void Let();              // (names are ours)
    virtual void Read();
#endif
#if VERSION >= V1_0_0_26
    int *FUN_v26_004c42e0(int a, int b);
    Window_004ba370 *FUN_v26_004c4690(int text, int x, int y, Window_004ba370 *owner, char flags, int f);
#endif
    int *FUN_004d48a0(TipText a, int b);
    Window_004ba370 *FUN_004d4ab0(TipText text, int x, int y, Window_004ba370 *owner, char flags, int f);
    void FUN_004d4d10(int id);
    int FUN_004d4c70(int (__cdecl *cb)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z), int a, int b);
    bool FUN_004d45a0(int a);
    Entry_004d4c70 *FUN_004d45d0(int id);
    void FUN_004d4d70(bool b);
    bool FUN_004d4d90();
    Holder_005004e0 m_04;
    int m_0c;
    int m_10;
    int m_14;
    Child_004d4690 *m_18;
    DWORD m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    bool m_50;
    RWTValDlist<Entry_004d4c70 *> *m_54;
};

// FUNCTION 0x004d4290
#if VERSION > 8
Entry_004d4c70::Entry_004d4c70(int id, int a, int b, int (__cdecl *cb)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z))
{
    m_00 = id;
    m_04 = a;
    m_08 = b;
    m_0c = cb;
}
#else
Rect_004d4290::Rect_004d4290(int a, int b2, int c, int d)
{
    l = a;
    t = b2;
    r = c;
    b = d;
}
#endif

// FUNCTION 0x004d42b0
void __cdecl FUN_004d42b0(Class_004d43e0 *p)
{
#if VERSION >= V1_0_0_26
    delete gE_00656dec;
    gE_00656dec = p;
#else
    if (gE_00656dec) {
        delete gE_00656dec;
        gE_00656dec = p;
    } else {
        gE_00656dec = p;
    }
#endif
}

// FUNCTION 0x004d42e0
void FUN_004d42e0(int tag)
{
    if (gE_00656dec != 0) {
        gE_00656dec->m_04.FUN_005005a0(tag);
        return;
    }
    gE_00656dec = new Class_004d43e0(tag);
}

// FUNCTION 0x004d4370
#if VERSION > 8
Class_004d43e0 *FUN_004d4370()
#else
void FUN_004d4370()
#endif
{
    if (gE_00656dec == 0) {
#if VERSION > 8
        gE_00656dec = new Class_004d43e0(0x50495454);
    }
    return gE_00656dec;
#else
        gE_00656dec = new Class_004d43e0(0x50495454);
    }
#endif
}

// FUNCTION 0x004d43e0
Class_004d43e0::Class_004d43e0(int tag)
{
    m_04.FUN_005005a0(tag);
    if (m_04.m_00)
        ((Res_004d43e0 *)m_04.m_00)->V2(&m_0c);
    m_18 = 0;
    m_1c = 0;
    m_20 = 500;
    m_28 = -1;
    m_24 = -1;
    m_38 = 0;
    m_4c = 1;
    m_50 = true;
    m_54 = new RWTValDlist<Entry_004d4c70 *>;
}

// FUNCTION 0x004d44d0
Class_004d43e0::~Class_004d43e0()
{
    m_04.FUN_00500600();
    delete m_54;
    m_18 = 0;
    m_50 = false;
}

#if VERSION <= 8
// FUNCTION 0x004d45a0
bool Class_004d43e0::FUN_004d45a0(int a)
{
    V2();
    if (m_50) {
        m_18 = (Child_004d4690 *)a;
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x004d45d0
Entry_004d4c70 *Class_004d43e0::FUN_004d45d0(int id)
{
#if VERSION > 7
    for (RWTValDlist<Entry_004d4c70 *>::iterator it = m_54->begin(); it != m_54->end(); ++it) {
#else
    RWTValDlist<Entry_004d4c70 *>::iterator it;
    for (it = m_54->begin(); it != m_54->end(); ++it) {
#endif
#if VERSION > 8
        if (ENTRY_ID(*it) == id)
#else
        if ((*it)->Id() == id)
#endif
            return *it;
    }
    return 0;
}

// FUNCTION 0x004d4600
int Class_004d43e0::V3(int a, int b)
{
    int x, y, z;
#if VERSION > 8
    for (RWTValDlist<Entry_004d4c70 *>::iterator it = m_54->begin(); it != m_54->end(); ++it) {
#else
    RWTValDlist<Entry_004d4c70 *>::iterator it;
    for (it = m_54->begin(); it != m_54->end(); ++it) {
#endif
        Entry_004d4c70 *e = *it;
#if VERSION > 8
        if (ENTRY_ID(e) != 0 && (e->m_0c((e), a, b, 1, (&x), (&y), (&z)))) {
#else
        if (e->Id() != 0 && e->Send(a, b, 1, &x, &y, &z)) {
#endif
            m_3c = x;
            m_40 = y;
            m_44 = z;
            m_48 = e->m_00;
            return m_48;
        }
    }
    return 0;
}

// FUNCTION 0x004d4680
void Class_004d43e0::V1()
{
    if (m_18)
        m_18->V35();
}

// FUNCTION 0x004d4690
void Class_004d43e0::V2()
{
    if (m_18) {
        delete m_18;
        m_18 = 0;
        m_38 = 0;
    }
}

// FUNCTION 0x004d46b0
void Class_004d43e0::V4()
{
    V2();
    m_1c = timeGetTime();
}

// FUNCTION 0x004d46d0
void Class_004d43e0::V5()
{
#if VERSION >= V1_0_0_26
    if (!m_50)
        return;
#endif
    int x, y;
    FUN_004c5a00(&x, &y);
    int buttons = FUN_004c5b30();
    if (buttons != 0 || m_24 != x || m_28 != y)
        m_1c = timeGetTime();
    m_24 = x;
    m_28 = y;
    if (buttons == 0) {
        if (V3(x, y)) {
            Child_004d4690 *old = 0;
            if (m_38 != m_48 || m_3c != m_2c || m_40 != m_30 || m_44 != m_34) {
                old = m_18;
                V2();
            }
            Entry_004d4c70 *e = FUN_004d45d0(m_48);
            if (e) {
#if VERSION > 8
                unsigned delay = e->m_0c((e), 0, 0, 3, 0, 0, 0);
#else
                unsigned delay = e->Send(0, 0, 3, 0, 0, 0);
#endif
                if (delay == 0)
                    delay = m_20;
                if ((timeGetTime() - m_1c >= delay && m_18 == 0) || old) {
                    m_2c = m_3c;
                    m_30 = m_40;
                    m_34 = m_44;
                    m_38 = m_48;
#if VERSION > 8
                    e->FUN_v1522_0064efa0(x, y, (int *)m_3c, (int *)m_40, (int *)m_44);
#else
                    e->Send(x, y, 2, (int *)m_3c, (int *)m_40, (int *)m_44);
#endif
                }
            }
        } else
            V2();
    } else if (m_18) {
#if VERSION > 8
        Entry_004d4c70 *e = FUN_004d45d0(m_38);
#else
        Entry_004d4c70 *e = FUN_004d45d0(m_38);
#endif
#if VERSION > 7
#if VERSION > 8
        if (e != 0 && e->FUN_v1522_0064ef20(x, y))
#else
        if (e != 0 && e->m_0c(e, x, y, 4, 0, 0, 0) != 0)
#endif
            return;
        V2();
#else
        if (e == 0 || e->Send(x, y, 4, 0, 0, 0) == 0)
            V2();
#endif
    }
}

#if VERSION >= V1_0_0_26
int __cdecl FUN_004d4a40(Window_004ba370 *w, int msg);

// The same three for the number of a text.
// FUNCTION v26 0x004c42e0
int *Class_004d43e0::FUN_v26_004c42e0(int a, int b)
{
    int *p = (int *)malloc(0x74);
    Class_004cf120 obj(a, 0);
    int id = m_04.m_00;
    obj.FUN_004cfdd0(id);
    int x, y;
    obj.FUN_004d0d20(&x, &y, b);
    int left = x + 8;
    int top = y + 8;
    int *q = p;
    *q = 1000;
#if VERSION > 8
    (*++q) = 2;
#else
    Put(q) = 2;
#endif
#if VERSION > 8
    (*++q) = 0;
#else
    Put(q) = 0;
#endif
#if VERSION > 8
    (*++q) = 0;
#else
    Put(q) = 0;
#endif
#if VERSION > 8
    (*++q) = left;
#else
    Put(q) = left;
#endif
#if VERSION > 8
    (*++q) = top;
#else
    Put(q) = top;
#endif
#if VERSION > 8
    (*++q) = 0x12;
#else
    Put(q) = 0x12;
#endif
#if VERSION > 8
    (*++q) = m_04.m_04;
#else
    int w = m_04.m_04;
    Put(q) = w;
#endif
#if VERSION > 8
    (*++q) = 0xb;
#else
    Put(q) = 0xb;
#endif
#if VERSION > 8
    (*++q) = 0x50495454;
#else
    Put(q) = 0x50495454;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
#if VERSION > 8
    (*++q) = 5;
#else
    Put(q) = 5;
#endif
#if VERSION > 8
    (*++q) = 10;
#else
    Put(q) = 10;
#endif
#if VERSION > 8
    (*++q) = 0x10;
#else
    Put(q) = 0x10;
#endif
#if VERSION > 8
    (*++q) = 10;
#else
    Put(q) = 10;
#endif
#if VERSION > 8
    (*++q) = 0x100000;
#else
    Put(q) = 0x100000;
#endif
#if VERSION > 8
    (*++q) = 3;
#else
    Put(q) = 3;
#endif
#if VERSION > 8
    (*++q) = 0x80;
#else
    Put(q) = 0x80;
#endif
#if VERSION > 8
    (*++q) = 1;
#else
    Put(q) = 1;
#endif
#if VERSION > 8
    (*++q) = a;
#else
    Put(q) = a;
#endif
#if VERSION > 8
    (*++q) = 2;
#else
    Put(q) = 2;
#endif
#if VERSION > 8
    (*++q) = 4;
#else
    Put(q) = 4;
#endif
#if VERSION > 8
    (*++q) = 4;
#else
    Put(q) = 4;
#endif
#if VERSION > 8
    (*++q) = x;
#else
    Put(q) = x;
#endif
#if VERSION > 8
    (*++q) = y;
#else
    Put(q) = y;
#endif
#if VERSION > 8
    (*++q) = 6;
#else
    Put(q) = 6;
#endif
#if VERSION > 8
    (*++q) = 0x80;
#else
    Put(q) = 0x80;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
    return p;
}

#endif
// FUNCTION 0x004d48a0
int *Class_004d43e0::FUN_004d48a0(TipText a, int b)
{
    int *p = (int *)malloc(0x74);
#if VERSION >= V1_0_0_26
    Class_004cf120 obj(a);
#else
    Class_004cf120 obj(a, 0);
#endif
    int id = m_04.m_00;
    obj.FUN_004cfdd0(id);
    int x, y;
    obj.FUN_004d0d20(&x, &y, b);
    int left = x + 8;
    int top = y + 8;
    int *q = p;
    *q = 1000;
#if VERSION > 8
    (*++q) = 2;
#else
    Put(q) = 2;
#endif
#if VERSION > 8
    (*++q) = 0;
#else
    Put(q) = 0;
#endif
#if VERSION > 8
    (*++q) = 0;
#else
    Put(q) = 0;
#endif
#if VERSION > 8
    (*++q) = left;
#else
    Put(q) = left;
#endif
#if VERSION > 8
    (*++q) = top;
#else
    Put(q) = top;
#endif
#if VERSION > 8
    (*++q) = 0x12;
#else
    Put(q) = 0x12;
#endif
#if VERSION > 8
    (*++q) = m_04.m_04;
#else
    int w = m_04.m_04;
    Put(q) = w;
#endif
#if VERSION > 8
    (*++q) = 0xb;
#else
    Put(q) = 0xb;
#endif
#if VERSION > 8
    (*++q) = 0x50495454;
#else
    Put(q) = 0x50495454;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
#if VERSION > 8
    (*++q) = 5;
#else
    Put(q) = 5;
#endif
#if VERSION > 8
    (*++q) = 10;
#else
    Put(q) = 10;
#endif
#if VERSION > 8
    (*++q) = 0x10;
#else
    Put(q) = 0x10;
#endif
#if VERSION > 8
    (*++q) = 10;
#else
    Put(q) = 10;
#endif
#if VERSION > 8
    (*++q) = 0x100000;
#else
    Put(q) = 0x100000;
#endif
#if VERSION > 8
    (*++q) = 3;
#else
    Put(q) = 3;
#endif
#if VERSION > 8
    (*++q) = 0x80;
#else
    Put(q) = 0x80;
#endif
#if VERSION > 8
    (*++q) = VERSION >= V1_0_0_26 ? 0x35 : 1;
#else
    Put(q) = VERSION >= V1_0_0_26 ? 0x35 : 1;
#endif
#if VERSION > 8
    (*++q) = (int)a;
#else
    Put(q) = (int)a;
#endif
#if VERSION > 8
    (*++q) = 2;
#else
    Put(q) = 2;
#endif
#if VERSION > 8
    (*++q) = 4;
#else
    Put(q) = 4;
#endif
#if VERSION > 8
    (*++q) = 4;
#else
    Put(q) = 4;
#endif
#if VERSION > 8
    (*++q) = x;
#else
    Put(q) = x;
#endif
#if VERSION > 8
    (*++q) = y;
#else
    Put(q) = y;
#endif
#if VERSION > 8
    (*++q) = 6;
#else
    Put(q) = 6;
#endif
#if VERSION > 8
    (*++q) = 0x80;
#else
    Put(q) = 0x80;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
#if VERSION > 8
    (*++q) = -1;
#else
    Put(q) = -1;
#endif
    return p;
}

#if VERSION <= 8
// FUNCTION 0x004d4a40
int __cdecl FUN_004d4a40(Window_004ba370 *w, int msg)
{
    Rect_004bd230 r;
    if (msg == 3) {
        if (w->m_54 == 0) {
            w->FUN_004bd230(&r);
            FUN_004d19c0(r.l, r.t, r.r, r.b, 0);
            FUN_004d1ad0(r.l + 1, r.t + 1, r.r - 1, r.b - 1, -1);
        }
        return 1;
    }
    return 0;
}
#else
int __cdecl FUN_004d4a40(Window_004ba370 *w, int msg);
#endif

#if VERSION > 8
// FUNCTION 0x004d45a0
bool Class_004d43e0::FUN_004d45a0(int a)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    V2();
    if (m_50) {
        m_18 = (Child_004d4690 *)a;
        return true;
    }
    return false;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004c4690
Window_004ba370 *Class_004d43e0::FUN_v26_004c4690(int text, int x, int y, Window_004ba370 *owner, char flags, int f)
{
    Window_004ba370 *w = 0;
    if (text) {
        int *p = FUN_v26_004c42e0(text, f);
        Source_004ba370 source;
        source.m_00 = p;
        source.m_04 = p;
        w = FUN_004b9b50()->FUN_004ba370(&source, 0, -1, 0, 0);
        if (w) {
            Rect_004bd230 r;
            w->FUN_004bd230(&r);
#if VERSION > 8
            Offset_v1522(r, -r.l, -r.t);
#else
            r.Offset(-r.l, -r.t);
#endif
            if (!(flags & 2))
                y -= r.b;
            if (flags & 4)
                x -= r.r;
            if (owner) {
                if (x < 0)
                    x = 0;
                else if (x + r.r > owner->V5())
                    x = owner->V5() - r.r;
                if (y < 0)
                    y = 0;
                else if (y + r.b > owner->V7())
                    y = owner->V7() - r.b;
            }
            w->FUN_004bd2e0(x, y, 0, 0, 2);
            w->V48(0);
            w->V44(FUN_004d4a40);
            w->m_38 = owner;
            w->FUN_004be340();
            w->V42(0);
        }
        free(p);
    }
    return w;
}
#endif

// FUNCTION 0x004d4ab0
Window_004ba370 *Class_004d43e0::FUN_004d4ab0(TipText text, int x, int y, Window_004ba370 *owner, char flags, int f)
{
    Window_004ba370 *w = 0;
    if (text) {
        int *p = FUN_004d48a0(text, f);
        Source_004ba370 source;
        source.m_00 = p;
        source.m_04 = p;
        w = FUN_004b9b50()->FUN_004ba370(&source, 0, -1, 0, 0);
        if (w) {
            Rect_004bd230 r;
            w->FUN_004bd230(&r);
#if VERSION > 8
            Offset_v1522(r, -r.l, -r.t);
#else
            r.Offset(-r.l, -r.t);
#endif
            if (!(flags & 2))
                y -= r.b;
            if (flags & 4)
                x -= r.r;
            if (owner) {
                if (x < 0)
                    x = 0;
                else if (x + r.r > owner->V5())
                    x = owner->V5() - r.r;
                if (y < 0)
                    y = 0;
                else if (y + r.b > owner->V7())
                    y = owner->V7() - r.b;
            }
            w->FUN_004bd2e0(x, y, 0, 0, 2);
            w->V48(0);
            w->V44(FUN_004d4a40);
            w->m_38 = owner;
            w->FUN_004be340();
            w->V42(0);
        }
        free(p);
    }
    return w;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004c4950
bool Class_004d43e0::V6(int a, int b, int c, int d, int e, int f)
{
    V2();
    if (m_50 && a) {
        Child_004d4690 *p = (Child_004d4690 *)FUN_v26_004c4690(a, b, c, (Window_004ba370 *)d, e, f);
        V2();
        if (m_50)
            m_18 = p;
    }
    return m_18 != 0;
}
#endif

// FUNCTION 0x004d4c10
bool Class_004d43e0::V6(TipText a, int b, int c, int d, int e, int f)
{
    V2();
    if (m_50 && a) {
        Child_004d4690 *p = (Child_004d4690 *)FUN_004d4ab0(a, b, c, (Window_004ba370 *)d, e, f);
        V2();
        if (m_50)
            m_18 = p;
    }
    return m_18 != 0;
}

// FUNCTION 0x004d4c70
int Class_004d43e0::FUN_004d4c70(int (__cdecl *cb)(Entry_004d4c70 *e, int a, int b, int c, int *x, int *y, int *z), int a, int b)
{
    Entry_004d4c70 *e = new Entry_004d4c70(m_4c, a, b, cb);
    m_54->append(e);
    int id = m_4c++;
    if (m_4c == 0)
        m_4c = 1;
    return id;
}

// FUNCTION 0x004d4d10
void Class_004d43e0::FUN_004d4d10(int id)
{
#if VERSION > 8
    for (RWTValDlist<Entry_004d4c70 *>::iterator it = m_54->begin(); it != m_54->end(); ++it) {
#else
    RWTValDlist<Entry_004d4c70 *>::iterator it;
    for (it = m_54->begin(); it != m_54->end(); ++it) {
#endif
        if ((*it)->m_00 == id) {
            delete *it;
            m_54->std().erase(it);
            return;
        }
    }
}

#if VERSION > 8
// FUNCTION 0x004d4a40
int __cdecl FUN_004d4a40(Window_004ba370 *w, int msg)
{
    Rect_004bd230 r;
    if (msg == 3) {
        if (w->m_54 == 0) {
            w->FUN_004bd230(&r);
            FUN_004d19c0(r.l, r.t, r.r, r.b, 0);
            FUN_004d1ad0(r.l + 1, r.t + 1, r.r - 1, r.b - 1, -1);
        }
        return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x004d4d70
void Class_004d43e0::FUN_004d4d70(bool b)
{
    if (b != m_50) {
        if (!b)
            V2();
        m_50 = b;
    }
}

// FUNCTION 0x004d4d90
bool Class_004d43e0::FUN_004d4d90()
{
    return m_50;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Slots_v1522_0064f4e0 {
    virtual void V0();
    virtual void V1();
    virtual void V2(void *p);
};
class Handle_005004e0 {
public:
    void FUN_v26_00510640();
    // AT v1522 0x00690ad0 ?Load@Handle_005004e0@@QAE_NXZ
    bool Load();
    Slots_v1522_0064f4e0 *m_00;
    int m_04;
};
struct Part_v1522_0064f4d0 {
    void Let();
    int m_00;
    Handle_005004e0 m_04;
};
// FUNCTION v1522 0x0064f4d0
void Class_004d43e0::Let()
{
    ((Part_v1522_0064f4d0 *)this)->m_04.FUN_v26_00510640();
}

struct Part_v1522_0064f4e0 {
    void Read();
    int m_00;
    Handle_005004e0 m_04;
    int m_0c;
};
// FUNCTION v1522 0x0064f4e0
void Class_004d43e0::Read()
{
    Part_v1522_0064f4e0 *t = (Part_v1522_0064f4e0 *)this;
    t->m_04.Load();
    Slots_v1522_0064f4e0 *p = t->m_04.m_00;
    if (p)
        p->V2(&t->m_0c);
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00576600 {
    int Get() const;
    char m_00[0x10];
    int m_10;
};
// FUNCTION v902 0x00576600
int Part_v902_00576600::Get() const
{
    if (0) FUN_004d42e0(0);      // (no code; FITTED: the function stands among the last ones)
    return m_10;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00576610 {
    int Get() const;
    char m_00[0x14];
    int m_14;
};
// FUNCTION v902 0x00576610
int Part_v902_00576610::Get() const
{
    if (0) FUN_004d42e0(0);      // (no code; FITTED: the function stands among the last ones)
    return m_14;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00576620 {
    void Set(int v);
    char m_00[0x20];
    int m_20;
};
// FUNCTION v902 0x00576620
void Part_v902_00576620::Set(int v)
{
    if (0) FUN_004d42e0(0);      // (no code; FITTED: the function stands among the last ones)
    m_20 = v;
}
#endif
