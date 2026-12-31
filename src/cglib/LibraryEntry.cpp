// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// Object obj248 of the link (config/1.0.0.4/sources.tsv): a named resource entry.
#if VERSION > 7
// AT v1522 0x0069af40 ?FUN_v1522_0069af40@Clock_004ea9a0@@QAEHXZ
#include "rw/bintree.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION > 8
#define _strcmpi _stricmp           // (the old name goes through an object of the library that the program does not have)
#endif
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
extern int gAU_00656da4;
extern CRITICAL_SECTION g_00656d68;
void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);
#if VERSION > 7
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
#endif
void __cdecl FUN_004d2d00(char *p);
void __cdecl FUN_004d2ce0(char **p);
void __cdecl FUN_004d2d10(char **dst, const char *src);
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

class Class_Svc_004ca8e0 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
#if !AUTOMENU_10
    virtual void vf_44();
#endif
#if SOUNDEDIT
    virtual void v20_12();
#endif
    virtual void vf_48();
    virtual char *vf_4c(int a);
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void v26_17();
#endif
    virtual void vf_5c(int a, int b, int c, void *d, int e, int f, int g);
};
Class_Svc_004ca8e0 *__cdecl FUN_004ca8e0();

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0750(int v);
    int FUN_004c08f0(void *buf, int n);
    int FUN_004c07a0(int v);
    int FUN_004c0630();
};

class Class_Entry_004ea2b0;
struct Class_List_004ea2b0 {
    Class_Entry_004ea2b0 *m_00;
    Class_Entry_004ea2b0 *m_04;
};

struct Class_Ref_004ea2b0 {
    int m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    char *m_0c;
#endif
#if VERSION > 7
    int m_v1512_10;                 // how many entries there are, and where they are
    Class_Entry_004ea2b0 *m_v1512_14;
#endif
};

// A source of the time (its function is in the sound library's object file).
class Timer_005e62cb
#if VERSION > 8
    : public std::ostream           // 2018 reads the time through tellp()
#endif
{
public:
#if VERSION > 8
#define TIMER_TELL(t) ((int)(t)->tellp())       // (written out: the program has no copy of a function between)
#else
    int FUN_005e62cb();
#endif
};

// A running clock over a timer.
class Clock_004ea9a0 {
public:
    Clock_004ea9a0(Timer_005e62cb **timer, int b);
    Clock_004ea9a0(Timer_005e62cb **timer, int b, int now);
    void FUN_004ea9f0();
#if VERSION > 8
    void Start();
    int FUN_v1522_0069af40();
#endif
    int m_00;
    int m_04;
    Timer_005e62cb **m_08;
    int m_0c;
};

class Class_Entry_004ea2b0 {
public:
    Class_Entry_004ea2b0();
    void FUN_004ea2e0();
    void FUN_004ea2f0();
    void FUN_004ea3f0(Class_Entry_004ea2b0 *o);
#if VERSION > 7
    void FUN_v1512_00527b30(const void *from, int size);
    int FUN_v1512_00528150();
#endif
    void FUN_004ea4c0();
    void FUN_004ea660(Class_List_004ea2b0 *l);
    bool FUN_004ea430(Class_Stream_004c0dc0 *s);
    void FUN_004ea6f0(Class_List_004ea2b0 *l);
    void FUN_004ea740(Class_List_004ea2b0 *l, Class_Entry_004ea2b0 *before);
    void FUN_004ea330();
    void FUN_004ea350(Class_Entry_004ea2b0 *o);
    bool FUN_004ea390(const char *s);
    void FUN_004ea3c0(const char *s);
    bool FUN_004ea500();
    void FUN_004ea510(Clock_004ea9a0 *clock, int id, const char *name);
    void FUN_004ea570(Clock_004ea9a0 *clock);
    void FUN_004ea590(Clock_004ea9a0 *clock);
    void FUN_004ea5c0();
    void FUN_004ea790(Class_List_004ea2b0 *l);
    void FUN_004ea850(Class_List_004ea2b0 *l, unsigned when);
    void FUN_004ea920(Class_List_004ea2b0 *l);
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    unsigned m_1c;
#if VERSION > 7
    char *m_v1512_20;
#endif
    Class_Ref_004ea2b0 *m_20;
    Class_Entry_004ea2b0 *m_24;
    Class_Entry_004ea2b0 *m_28;
};

// FUNCTION 0x004ea2b0
Class_Entry_004ea2b0::Class_Entry_004ea2b0()
{
    m_00 = 0;
    m_04 = 0;
#if VERSION > 7
    m_v1512_20 = 0;
    m_08 = 0;
#endif
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

// FUNCTION 0x004ea2e0
void Class_Entry_004ea2b0::FUN_004ea2e0()
{
    FUN_004d2d00(m_04);
#if VERSION > 7
    delete[] m_v1512_20;
#endif
}

#if VERSION <= 8
// FUNCTION 0x004ea2f0
void Class_Entry_004ea2b0::FUN_004ea2f0()
{
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    char *p = m_20->m_0c;                   // the store that the entry belongs to
#else
    int v = m_20->m_00;
    char *p = FUN_004ca8e0()->vf_4c(v);
#endif
    if (p != 0)
        FUN_004ea660((Class_List_004ea2b0 *)(p + 0x20));
}
#endif

// FUNCTION 0x004ea330
void Class_Entry_004ea2b0::FUN_004ea330()
{
    m_00 = 0;
    FUN_004d2d00(m_04);
    m_04 = 0;
}

// FUNCTION 0x004ea350
void Class_Entry_004ea2b0::FUN_004ea350(Class_Entry_004ea2b0 *o)
{
    o->m_00 = m_00;
    FUN_004d2e70((char *)o + 4, 0x10, 0);
    if (m_04 != 0)
        FUN_004d2ab0((char *)o + 4, m_04, 0x10);
}

// FUNCTION 0x004ea390
bool Class_Entry_004ea2b0::FUN_004ea390(const char *s)
{
    if (m_04 != 0)
        return FUN_005e9e30(m_04, s) == 0;
    return *s == 0;
}

// FUNCTION 0x004ea3c0
void Class_Entry_004ea2b0::FUN_004ea3c0(const char *s)
{
    if (m_04 != 0)
        FUN_004d2ce0(&m_04);
    if (s != 0)
        FUN_004d2d10(&m_04, s);
}

#if VERSION > 7
// A block of its own: its size, then a copy of the bytes.
// FUNCTION v1512 0x00527b30
void Class_Entry_004ea2b0::FUN_v1512_00527b30(const void *from, int size)
{
    if (m_v1512_20 != 0) {
        delete[] m_v1512_20;
        m_v1512_20 = 0;
    }
    if (from != 0 && size != 0) {
        int *p = (int *)new char[size + 4];
        if (p != 0) {
            *p = size;
            m_v1512_20 = (char *)p;
            FUN_004d2eeb(from, p + 1, size);
        }
    }
}
#endif

// FUNCTION 0x004ea3f0
void Class_Entry_004ea2b0::FUN_004ea3f0(Class_Entry_004ea2b0 *o)
{
    m_00 = o->m_00;
    if (strlen((char *)o + 4) != 0)
        FUN_004d2d10(&m_04, (char *)o + 4);
    m_08 = o->m_14;
    m_0c = o->m_18;
}

// FUNCTION 0x004ea430
bool Class_Entry_004ea2b0::FUN_004ea430(Class_Stream_004c0dc0 *s)
{
    struct {
        int id;
        char buf[16];
    } l;
    l.id = m_00;
    FUN_004d2e70(l.buf, 0x10, 0);
    if (m_04 != 0)
        FUN_004d2ab0(l.buf, m_04, 0x10);
    if (s->FUN_004c0750(l.id) == 0) {
        if (s->FUN_004c08f0(l.buf, 0x10) == 0) {
            if (s->FUN_004c07a0(m_08) == 0)
                s->FUN_004c07a0(m_0c);
        }
    }
    return s->FUN_004c0630() == 0;
}

#if VERSION <= 8
// FUNCTION 0x004ea4c0
void Class_Entry_004ea2b0::FUN_004ea4c0()
{
    if (--m_14 <= 0) {
#if VERSION > 7
        m_14 = 0;
#endif
#if VERSION > 8
        FUN_004ca8e0()->vf_5c(m_20->m_08, m_20->m_00, m_00, this, 2, 0, 0);
#else
        int a = m_20->m_00;
        int b = m_20->m_08;
        FUN_004ca8e0()->vf_5c(b, a, m_00, this, 2, 0, 0);
#endif
    }
}
#endif

// FUNCTION 0x004ea500
bool Class_Entry_004ea2b0::FUN_004ea500()
{
    return m_14 - 1 <= 0;
}

#if VERSION <= 8
// FUNCTION 0x004ea510
void Class_Entry_004ea2b0::FUN_004ea510(Clock_004ea9a0 *clock, int id, const char *name)
{
    FUN_004ea330();
    m_00 = id;
    if (name != 0)
        FUN_004d2d10(&m_04, name);
    clock->m_04 = (*clock->m_08)->FUN_005e62cb();
    m_08 = clock->m_00;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ea570
void Class_Entry_004ea2b0::FUN_004ea570(Clock_004ea9a0 *clock)
{
    clock->m_04 = (*clock->m_08)->FUN_005e62cb();
    m_08 = clock->m_00;
}
#endif

// FUNCTION 0x004ea590
void Class_Entry_004ea2b0::FUN_004ea590(Clock_004ea9a0 *clock)
{
#if VERSION > 8
    m_0c = clock->FUN_v1522_0069af40();
#else
    clock->FUN_004ea9f0();
    m_0c = clock->m_04;
#endif
}

#if VERSION <= 8
// FUNCTION 0x004ea5c0
void Class_Entry_004ea2b0::FUN_004ea5c0()
{
    m_1c = timeGetTime();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    char *p = m_20->m_0c;                   // the store that the entry belongs to
#else
    int v = m_20->m_00;
    char *p = FUN_004ca8e0()->vf_4c(v);
#endif
    if (p != 0)
        FUN_004ea920((Class_List_004ea2b0 *)(p + 0x20));
}
#endif

// FUNCTION 0x004ea660
void Class_Entry_004ea2b0::FUN_004ea660(Class_List_004ea2b0 *l)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    if (m_24 != 0) {
        m_24->m_28 = m_28;
    } else {
        if (l->m_00 == this) {
            l->m_00 = m_28;
        } else {
            if (gAU_00656da4 != 0)
                LeaveCriticalSection(&g_00656d68);
            return;
        }
    }
    if (m_28 != 0)
        m_28->m_24 = m_24;
    else
        l->m_04 = m_24;
    m_24 = 0;
    m_28 = 0;
    if (gAU_00656da4 == 0)
        return;
    LeaveCriticalSection(&g_00656d68);
}

// FUNCTION 0x004ea6f0
void Class_Entry_004ea2b0::FUN_004ea6f0(Class_List_004ea2b0 *l)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    Class_Entry_004ea2b0 *t = l->m_04;
    if (t != 0) {
        t->m_28 = this;
        m_24 = t;
    }
    l->m_04 = this;
    if (l->m_00 == 0)
        l->m_00 = this;
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}

// FUNCTION 0x004ea740
void Class_Entry_004ea2b0::FUN_004ea740(Class_List_004ea2b0 *l, Class_Entry_004ea2b0 *before)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    Class_Entry_004ea2b0 *p = before->m_24;
    m_24 = p;
    if (p != 0)
        p->m_28 = this;
    else
        l->m_00 = this;
    m_28 = before;
    before->m_24 = this;
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}

// FUNCTION 0x004ea790
void Class_Entry_004ea2b0::FUN_004ea790(Class_List_004ea2b0 *l)
{
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    Class_Entry_004ea2b0 *p = l->m_00;
    unsigned when = m_1c;
    while (p != 0) {
        if (p->m_1c < when)
            break;
        p = p->m_28;
    }
    if (p != 0)
        FUN_004ea740(l, p);
    else
        FUN_004ea6f0(l);
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}

// FUNCTION 0x004ea850
void Class_Entry_004ea2b0::FUN_004ea850(Class_List_004ea2b0 *l, unsigned when)
{
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    Class_Entry_004ea2b0 *p = l->m_00;
    m_1c = when;
    while (p != 0) {
        if (p->m_1c < m_1c)
            break;
        p = p->m_28;
    }
    if (p != 0)
        FUN_004ea740(l, p);
    else
        FUN_004ea6f0(l);
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}

// FUNCTION 0x004ea920
void Class_Entry_004ea2b0::FUN_004ea920(Class_List_004ea2b0 *l)
{
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    FUN_004ea660(l);
#if VERSION > 7
    if (m_10 != 0)
#endif
    FUN_004ea6f0(l);
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}

#if VERSION > 7
#if VERSION <= 8
// The number of this entry in its list.
// FUNCTION v1512 0x00528150
int Class_Entry_004ea2b0::FUN_v1512_00528150()
{
    int i = 0;
    int n = m_20->m_v1512_10;
    while (n-- != 0) {
        if (&m_20->m_v1512_14[i] == this)
            break;
        i++;
    }
    return i;
}
#endif
#endif

// FUNCTION 0x004ea9a0
Clock_004ea9a0::Clock_004ea9a0(Timer_005e62cb **timer, int b)
{
    m_04 = 0;
    m_08 = timer;
    m_0c = b;
#if VERSION > 8
    Timer_005e62cb *t = *timer;        // (a local: the place where the argument of a function between would stand)
    m_00 = TIMER_TELL(t);
#else
    m_00 = (*timer)->FUN_005e62cb();
#endif
}

// FUNCTION 0x004ea9d0
Clock_004ea9a0::Clock_004ea9a0(Timer_005e62cb **timer, int b, int now)
{
    m_00 = now;
    m_04 = 0;
    m_08 = timer;
    m_0c = b;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// The library's two operators, written out here for their places in the program (FITTED).
template<> std::fpos<int> &std::fpos<int>::operator-=(std::streamoff off);
template<> inline std::fpos<int> std::fpos<int>::operator-(std::streamoff off) const
{
    std::fpos<int> r = *this;
    return r -= off;
}

// The vector of a group's records, as src/cglib/CYLibManager.cpp has it: these copies are the first.
struct Rec_004eac90 { char m_00[0x30]; };
template <class T> class RWTValVector {
public:
    unsigned length() const;
    T &operator()(unsigned i);
    unsigned m_00;
    T *m_04;
};
// (The group's own Count, with that vector at +0x10, by src/cglib/CYLibManager.cpp, which has no copy of it; LIKELY its At behind it, which nothing calls. FITTED: that they come a round later)
class Class_004e9970 {
public:
    int Id() const;
    int Count() const;
    Rec_004eac90 *FUN_v901_004534f0(int i);
    int m_00, m_04, m_08, m_0c;
    RWTValVector<Rec_004eac90> m_10;
};
// FUNCTION v901 0x004534e0
inline int Class_004e9970::Count() const
{
    Through((Class_Stream_004c0dc0 *)0);
    return m_10.m_00;
}

// FUNCTION v901 0x004534f0
Rec_004eac90 *Class_004e9970::FUN_v901_004534f0(int i)
{
    Through((Class_Stream_004c0dc0 *)0);
    return m_10.m_04 + i;
}

#endif
// FUNCTION v1522 0x0069adf0
void Clock_004ea9a0::Start()
{
#if PROGRAM_OF_9 == 1
    if (0) ((Class_004e9970 *)0)->Count();      // FITTED: a call that makes no code; it keeps the copy in the object
#endif
    Timer_005e62cb *t = *m_08;        // (a local: the place where the argument of a function between would stand)
    m_04 = TIMER_TELL(t);
}

// FUNCTION 0x004ea2f0
void Class_Entry_004ea2b0::FUN_004ea2f0()
{
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
#if VERSION >= V1_0_0_26
    char *p = m_20->m_0c;                   // the store that the entry belongs to
#else
    int v = m_20->m_00;
    char *p = FUN_004ca8e0()->vf_4c(v);
#endif
    if (p != 0)
        FUN_004ea660((Class_List_004ea2b0 *)(p + 0x20));
}

// FUNCTION 0x004ea510
void Class_Entry_004ea2b0::FUN_004ea510(Clock_004ea9a0 *clock, int id, const char *name)
{
    FUN_004ea330();
    m_00 = id;
    if (name != 0)
        FUN_004d2d10(&m_04, name);
#if VERSION > 8
    Timer_005e62cb *t = *clock->m_08;        // (a local: the place where the argument of a function between would stand)
    clock->m_04 = TIMER_TELL(t);
#else
    clock->m_04 = (*clock->m_08)->FUN_005e62cb();
#endif
    m_08 = clock->m_00;
}

// FUNCTION 0x004ea570
void Class_Entry_004ea2b0::FUN_004ea570(Clock_004ea9a0 *clock)
{
#if VERSION > 8
    Timer_005e62cb *t = *clock->m_08;        // (a local: the place where the argument of a function between would stand)
    clock->m_04 = TIMER_TELL(t);
#else
    clock->m_04 = (*clock->m_08)->FUN_005e62cb();
#endif
    m_08 = clock->m_00;
}

// FUNCTION 0x004ea5c0
void Class_Entry_004ea2b0::FUN_004ea5c0()
{
    m_1c = timeGetTime();
#if VERSION >= V1_0_0_26
    char *p = m_20->m_0c;                   // the store that the entry belongs to
#else
    int v = m_20->m_00;
    char *p = FUN_004ca8e0()->vf_4c(v);
#endif
    if (p != 0)
        FUN_004ea920((Class_List_004ea2b0 *)(p + 0x20));
}

// The number of this entry in its list.
// FUNCTION v1512 0x00528150
int Class_Entry_004ea2b0::FUN_v1512_00528150()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    int i = 0;
    int n = m_20->m_v1512_10;
    while (n-- != 0) {
        if (&m_20->m_v1512_14[i] == this)
            break;
        i++;
    }
    return i;
}

// FUNCTION v1522 0x0069af40
int Clock_004ea9a0::FUN_v1522_0069af40()
{
    std::ostream *s = *m_08;
    m_04 = (int)(std::streamoff)(s->tellp() - (std::streamoff)m_04);
    m_00 += m_04;
    return m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004ea9f0
void Clock_004ea9a0::FUN_004ea9f0()
{
    m_04 = (*m_08)->FUN_005e62cb() - m_04;
    m_00 += m_04;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Part_v902_00520e80 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x00520e80
int Part_v902_00520e80::Get() const
{
    return m_00;
}
#endif
struct Part_v1522_0069aac0 {
    void Set(int value);
    int m_00;
};
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
template<> inline std::fpos<int> &std::fpos<int>::operator-=(std::streamoff off)
{
    _Myoff -= off;
    return *this;
}

// (src/cglib/CYLibManager.cpp makes the numbers of the group and of the record too and has no copy of its own: these two, by their order)
// FUNCTION v901 0x00453130
inline int Class_004e9970::Id() const
{
    return m_00;
}

// (LIKELY this class: the numbers' and sizes' getters and setters of a record follow here in its order, and src/cglib/CYLibManager.cpp has no copy of its own behind this one)
class Class_004ea2f0 {
public:
    int Id() const;
    int m_00;
};
// FUNCTION v901 0x00453140
inline int Class_004ea2f0::Id() const
{
    return m_00;
}

#endif
// FUNCTION v1522 0x0069aac0
void Part_v1522_0069aac0::Set(int value)
{
#if PROGRAM_OF_9 == 1
    if (0) ((Class_004e9970 *)0)->Id() + ((Class_004ea2f0 *)0)->Id();         // FITTED: calls that make no code; they keep the two copies in the object
#endif
    m_00 = value;
}
struct Part_v1522_0069aad0 {
    int Get() const;
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v1522 0x0069aad0
int Part_v1522_0069aad0::Get() const
{
    return m_04;
}
struct Part_v1522_0069aaf0 {
    int Get() const;
    char m_00_[0x1c];
    int m_1c;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0069aae0 {
    void Set(int v);
    char m_00[0x4];
    int m;
};
// FUNCTION v1522 0x0069aae0
void Part_v1522_0069aae0::Set(int v)
{
    m = v;
}
#endif

// FUNCTION v1522 0x0069aaf0
int Part_v1522_0069aaf0::Get() const
{
    return m_1c;
}
struct Part_v1522_0069ab00 {
    void Set(int value);
    char m_00_[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x0069ab00
void Part_v1522_0069ab00::Set(int value)
{
    m_1c = value;
}
struct Part_v1522_0069ab20 {
    int *Get();
    char m_00_[0x20];
    int m_20;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0069ab10 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x0069ab10
int Part_v1522_0069ab10::Get() const
{
    return m_00;
}
#endif

// FUNCTION v1522 0x0069ab20
int *Part_v1522_0069ab20::Get()
{
    return &m_20;
}

#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
// FUNCTION v901 0x004531c0
template <> inline unsigned RWTValVector<Rec_004eac90>::length() const
{
    return m_00;
}

// FUNCTION v901 0x004531d0
template <> inline Rec_004eac90 &RWTValVector<Rec_004eac90>::operator()(unsigned i)
{
    return m_04[i];
}

#endif
// FUNCTION 0x004ea4c0
void Class_Entry_004ea2b0::FUN_004ea4c0()
{
#if PROGRAM_OF_9 == 1
    if (0) (*(RWTValVector<Rec_004eac90> *)0)(((RWTValVector<Rec_004eac90> *)0)->length());         // FITTED: calls that make no code; they keep the two copies in the object
#endif
    if (--m_14 <= 0) {
#if VERSION > 7
        m_14 = 0;
#endif
#if VERSION > 8
        FUN_004ca8e0()->vf_5c(m_20->m_08, m_20->m_00, m_00, this, 2, 0, 0);
#else
        int a = m_20->m_00;
        int b = m_20->m_08;
        FUN_004ca8e0()->vf_5c(b, a, m_00, this, 2, 0, 0);
#endif
    }
}
#endif
