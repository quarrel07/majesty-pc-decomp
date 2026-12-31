// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a record with an id, a short name and a long name.
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x005e9590 _strncpy
// AT 0x005e8b95 _free
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <stdlib.h>
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <map>
#include "rw/tvmap.h"
#endif
#include "cglib/CYString.h"

void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
int __cdecl FUN_004d2c60(const char *s);
void __cdecl FUN_004d2af0(char *dst, const char *src);

#if VERSION < V1_0_0_26
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define IDLESS_FROM_LESS
#endif
#include "common/proptable.h"
typedef IdMap_004c1700 Props_004c10d0;       // one type of the program
#else
// A unit's numbers, by their tags.
class Props_004c10d0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    const_iterator Find(unsigned long code) const { return std().find(code); }
    const_iterator End() const { const_iterator i = end(); return i; }
    const_iterator Seek(unsigned long code) const { const_iterator i = std().find(code); return i; }
    unsigned long Value(unsigned long code) const { const_iterator i = Seek(code); if (i != End()) return (*i).second; return 0; }
    unsigned long Get(unsigned long code) { iterator i = std().find(code); return i != std().end() ? (*i).second : 0; }
};
#endif

class Unit_00477450 {
public:
    int m_00;
    Props_004c10d0 m_04;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int Id() { return m_04.Get(0x4541); }
#endif
};

#if VERSION > 8
#define Point_v26_00567640 Point2      // (the name of the other files; one copy constructor for all of them)
#endif
struct Point_v26_00567640 {
    Point_v26_00567640(const Point_v26_00567640 &o) : x(o.x), y(o.y) {}
    int x, y;
};
#else
class Unit_00477450;
#endif

// A name the scripts can use for a thing (as in GameStart.cpp).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(Unit_00477450 *u);
    void FUN_005c7b10(int x, int y);
#if VERSION > 8
    void FUN_005c7ce0();
    int m_00[15];
#else
    void FUN_005c7ce0();
    int m_00[11];
#endif
};

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    char *FUN_004c0f50();
    int FUN_004c0d80();
    int FUN_004c08f0(void *buf, int n);
#if VERSION >= V1_0_0_26
    int FUN_004c06d0(char *s);
#else
    void FUN_004c06d0(char *s);
#endif
};

#if VERSION >= V1_0_0_26
int __cdecl FUN_004d2d10(char **out, const char *s);
void __cdecl FUN_004d2ce0(char **p);
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// The record as the files hold it.
struct SavedRecord_0054e9d0 {
#if VERSION <= 8
    SavedRecord_0054e9d0() { FUN_004d2e70(this, 0x38, 0); }
#endif
    int m_00;
    int m_04;
    char m_08[0x10];
    char m_18[0x20];
};
#endif

#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
#if VERSION >= V1_0_0_26
    Class_0054e9d0(int id, int v, const char *name);
#else
    Class_0054e9d0(int id, int v, const char *a, const char *b);
#endif
    Class_0054e9d0 *FUN_00545ea70(const Class_0054e9d0 *o);
    Class_0054e9d0 *FUN_0054eab0(const Class_0054e9d0 *o);
    void FUN_0054eaf0();
    bool FUN_0054eb20(Unit_00477450 *a);
    bool FUN_0054ebc0(Unit_00477450 *a, Unit_00477450 *b);
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (m_18 != 0) FUN_004d2d00(m_18); }
    Class_0054e9d0(const Class_0054e9d0 &o);
    int FUN_0054e910(Class_Stream_004c0dc0 *s);
    int FUN_0054e990(Class_Stream_004c0dc0 *s);
    void FUN_v26_005673e0(Class_Stream_004c0dc0 *s);
    int FUN_v26_00567430(Class_Stream_004c0dc0 *s);
    int FUN_0054e890() const;
    void FUN_v26_00567560();
    void FUN_v26_00567580(const char *text);
    int FUN_v26_005672b0(char **cursor);
    bool FUN_v26_00567640(Point_v26_00567640 at);
    bool FUN_v26_005677a0(Unit_00477450 *a, Point_v26_00567640 at);
    bool FUN_v26_00567860(Unit_00477450 *a, Unit_00477450 *b, Point_v26_00567640 at);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool HasPlace() const;
    bool NotItself() const;
#else
    bool HasPlace() const { return unk_04 & 1; }
    bool NotItself() const { return (unk_04 >> 1) & 1; }
#endif
    char *m_18;                     // its own copy of the name
    unsigned unk_04;                // how the name is called: 1 with the place, 2 not for the unit itself
    int m_00;
    int m_04;
#else
    int m_00;
    char m_04[0x14];
    char m_18[0x20];
#endif
};

#if VERSION >= V1_0_0_26
// FUNCTION 0x0054e890
int Class_0054e9d0::FUN_0054e890() const
{
    if (m_18)
        return FUN_004d2c60(m_18) + 9;
    return 9;
}

#if VERSION <= 8
// FUNCTION v26 0x005672b0
int Class_0054e9d0::FUN_v26_005672b0(char **cursor)
{
    char *p = *cursor;
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    unk_04 = *(int *)p;
    m_00 = *(int *)(p + 4);
    p += 8;
    FUN_004d2d10(&m_18, p);
    *cursor = p + FUN_004d2c60(p) + 1;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0054e910
int Class_0054e9d0::FUN_0054e910(Class_Stream_004c0dc0 *s)
{
    int loc[2];
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    int rc = s->FUN_004c0dc0(loc, 8);
    if (rc == 0) {
        unk_04 = loc[0];
        m_00 = loc[1];
        char *str = s->FUN_004c0f50();
        if (str != 0) {
            if (FUN_004d2c60(str) != 0)
                m_18 = str;
            else
                free(str);
        } else {
            rc = s->FUN_004c0d80();
        }
    }
    return rc;
}
#endif

// FUNCTION 0x0054e990
int Class_0054e9d0::FUN_0054e990(Class_Stream_004c0dc0 *s)
{
    int loc[2];
    loc[0] = unk_04;
    loc[1] = m_00;
    int rc = s->FUN_004c08f0(loc, 8);
    if (rc == 0)
        rc = s->FUN_004c06d0(m_18);
    return rc;
}

// FUNCTION v26 0x005673e0
void Class_0054e9d0::FUN_v26_005673e0(Class_Stream_004c0dc0 *s)
{
    SavedRecord_0054e9d0 r;
#if VERSION > 8
    FUN_004d2e70(&r, 0x38, 0);
#endif
    r.m_00 = m_00;
    r.m_04 = m_04;
    if (m_18 != 0)
        FUN_004d2ab0(r.m_18, m_18, 0x20);
    s->FUN_004c08f0(&r, sizeof(r));
}

#if VERSION <= 8
// FUNCTION v26 0x00567430
int Class_0054e9d0::FUN_v26_00567430(Class_Stream_004c0dc0 *s)
{
    char r[0x38];
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    int rc = s->FUN_004c0dc0(r, 0x38);
    if (rc == 0) {
        m_00 = *(int *)r;
        m_04 = *(int *)(r + 4);
        FUN_004d2d10(&m_18, r + 0x18);
    }
    return rc;
}
#endif

// FUNCTION 0x0054e9d0
Class_0054e9d0::Class_0054e9d0()
{
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    m_18 = 0;
}

// FUNCTION 0x0054ea00
Class_0054e9d0::Class_0054e9d0(int id, int v, const char *name)
{
    m_00 = id;
    m_04 = v;
    unk_04 = 0;
    m_18 = 0;
    if (name != 0)
        FUN_004d2d10(&m_18, name);
}

// FUNCTION v26 0x005674f0
Class_0054e9d0::Class_0054e9d0(const Class_0054e9d0 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    unk_04 = o.unk_04;
    m_18 = 0;
    FUN_004d2d10(&m_18, o.m_18);
}

// FUNCTION 0x0054eab0
Class_0054e9d0 *Class_0054e9d0::FUN_0054eab0(const Class_0054e9d0 *o)
{
    m_00 = o->m_00;
    m_04 = o->m_04;
    unk_04 = o->unk_04;
    FUN_004d2d10(&m_18, o->m_18);
    return this;
}

// FUNCTION v26 0x00567560
void Class_0054e9d0::FUN_v26_00567560()
{
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
}

// FUNCTION v26 0x00567580
void Class_0054e9d0::FUN_v26_00567580(const char *text)
{
    FUN_004d2d10(&m_18, text);
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// (the editor has no names that call a script: these do nothing)
// FUNCTION v902 0x004d0360
bool Class_0054e9d0::FUN_0054eb20(Unit_00477450 *a)
{
    return false;
}

// FUNCTION v902 0x004d0370
bool Class_0054e9d0::FUN_v26_00567640(Point_v26_00567640 at)
{
    return false;
}

// FUNCTION v902 0x004d0380
bool Class_0054e9d0::FUN_0054ebc0(Unit_00477450 *a, Unit_00477450 *b)
{
    return false;
}

// FUNCTION v902 0x004d0390
bool Class_0054e9d0::FUN_v26_005677a0(Unit_00477450 *a, Point_v26_00567640 at)
{
    return false;
}

inline bool Class_0054e9d0::HasPlace() const { return unk_04 & 1; }
inline bool Class_0054e9d0::NotItself() const { return (unk_04 >> 1) & 1; }
#endif

#else
// FUNCTION 0x0054e890
int __cdecl FUN_0054e890(const Class_0054e9d0 *r)
{
    return FUN_004d2c60(r->m_18) + 9;
}

// FUNCTION 0x0054e8b0
int __cdecl FUN_0054e8b0(char **cursor, Class_0054e9d0 *r)
{
    char *p = *cursor;
    r->m_00 = 0;
    FUN_004d2e70(r->m_04, 0x14, 0);
    FUN_004d2e70(r->m_18, 0x20, 0);
    r->m_00 = *(int *)(p + 4);
    p += 8;
    FUN_004d2af0(r->m_18, p);
    *cursor = p + FUN_004d2c60(p) + 1;
    return 0;
}

// FUNCTION 0x0054e910
int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Class_0054e9d0 *r)
{
    int loc[2];
    r->m_00 = 0;
    FUN_004d2e70(r->m_04, 0x14, 0);
    FUN_004d2e70(r->m_18, 0x20, 0);
    int rc = s->FUN_004c0dc0(loc, 8);
    if (rc == 0) {
        r->m_00 = loc[1];
        char *str = s->FUN_004c0f50();
        if (str != 0) {
            FUN_004d2af0(r->m_18, str);
            free(str);
        } else {
            rc = s->FUN_004c0d80();
        }
    }
    return rc;
}

// FUNCTION 0x0054e990
void __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, Class_0054e9d0 *r)
{
    int loc[2];
    loc[0] = 0;
    loc[1] = r->m_00;
    if (s->FUN_004c08f0(loc, 8) == 0)
        s->FUN_004c06d0(r->m_18);
}

// FUNCTION 0x0054e9d0
Class_0054e9d0::Class_0054e9d0()
{
    m_00 = 0;
    FUN_004d2e70(m_04, 0x14, 0);
    FUN_004d2e70(m_18, 0x20, 0);
}

// FUNCTION 0x0054ea00
Class_0054e9d0::Class_0054e9d0(int id, int v, const char *a, const char *b)
{
    m_00 = id;
    *(int *)m_04 = v;
    if (a != 0)
        strncpy(m_04 + 4, a, 0x10);
    else
        FUN_004d2e70(m_04 + 4, 0x10, 0);
    if (b != 0)
        strncpy(m_18, b, 0x20);
    else
        FUN_004d2e70(m_18, 0x20, 0);
}

// FUNCTION 0x0054ea70
Class_0054e9d0 *Class_0054e9d0::FUN_00545ea70(const Class_0054e9d0 *o)
{
    m_00 = o->m_00;
    *(int *)m_04 = *(const int *)o->m_04;
    FUN_004d2eeb(o->m_04 + 4, m_04 + 4, 0x10);
    FUN_004d2eeb(o->m_18, m_18, 0x20);
    return this;
}

// FUNCTION 0x0054eab0
Class_0054e9d0 *Class_0054e9d0::FUN_0054eab0(const Class_0054e9d0 *o)
{
    m_00 = o->m_00;
    *(int *)m_04 = *(const int *)o->m_04;
    FUN_004d2eeb(o->m_04 + 4, m_04 + 4, 0x10);
    FUN_004d2eeb(o->m_18, m_18, 0x20);
    return this;
}

// FUNCTION 0x0054eaf0
void Class_0054e9d0::FUN_0054eaf0()
{
    m_00 = 0;
    FUN_004d2e70(m_04, 0x14, 0);
    FUN_004d2e70(m_18, 0x20, 0);
}

#endif
#if VERSION >= V1_0_0_26
#define HAS_NAME (m_18 != 0 && m_18[0] != 0)
#else
#define HAS_NAME (m_18[0] != 0)
#endif

#if VERSION <= 8
// FUNCTION 0x0054eb20
bool Class_0054e9d0::FUN_0054eb20(Unit_00477450 *a)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x00567640
bool Class_0054e9d0::FUN_v26_00567640(Point_v26_00567640 at)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7b10(at.x, at.y);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0054ebc0
bool Class_0054e9d0::FUN_0054ebc0(Unit_00477450 *a, Unit_00477450 *b)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7ab0(b);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x005677a0
bool Class_0054e9d0::FUN_v26_005677a0(Unit_00477450 *a, Point_v26_00567640 at)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7b10(at.x, at.y);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}
#endif

// Calls the name for whatever its flags say it wants: 1 a place, 2 not the unit itself.
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v26 0x00567860
bool Class_0054e9d0::FUN_v26_00567860(Unit_00477450 *a, Unit_00477450 *b, Point_v26_00567640 at)
{
    bool done = false;
    if (NotItself()) {
        if (HasPlace())
            done = FUN_v26_00567640(at);
        else if (b != 0 && b->Id() != 0)
            done = FUN_0054eb20(b);
    } else if (a != 0 && a->Id() != 0) {
        if (HasPlace())
            done = FUN_v26_005677a0(a, at);
        else if (b != 0 && b->Id() != 0)
            done = FUN_0054ebc0(a, b);
    }
    return done;
}
#else
// FUNCTION v26 0x00567860
bool Class_0054e9d0::FUN_v26_00567860(Unit_00477450 *a, Unit_00477450 *b, Point_v26_00567640 at)
{
    bool done = false;
    if (NotItself()) {
        if (HasPlace())
            done = FUN_v26_00567640(at);
#if VERSION > 8
        else if (b != 0 && b->m_04.Get(0x4541) != 0)
#else
        else if (b != 0 && b->m_04.Value(0x4541) != 0)
#endif
            done = FUN_0054eb20(b);
#if VERSION > 8
    } else if (a != 0 && a->m_04.Get(0x4541) != 0) {
#else
    } else if (a != 0 && a->m_04.Value(0x4541) != 0) {
#endif
        if (HasPlace())
            done = FUN_v26_005677a0(a, at);
        else if (b != 0 && b->m_04.Get(0x4541) != 0)
            done = FUN_0054ebc0(a, b);
    }
    return done;
}
#endif
#endif

#if VERSION > 8
// FUNCTION v26 0x005672b0
int Class_0054e9d0::FUN_v26_005672b0(char **cursor)
{
    char *p = *cursor;
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    unk_04 = *(int *)p;
    m_00 = *(int *)(p + 4);
    p += 8;
    FUN_004d2d10(&m_18, p);
    *cursor = p + FUN_004d2c60(p) + 1;
    return 0;
}

// FUNCTION 0x0054e910
int Class_0054e9d0::FUN_0054e910(Class_Stream_004c0dc0 *s)
{
    int loc[2];
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    int rc = s->FUN_004c0dc0(loc, 8);
    if (rc == 0) {
        unk_04 = loc[0];
        m_00 = loc[1];
        char *str = s->FUN_004c0f50();
        if (str != 0) {
            if (FUN_004d2c60(str) != 0)
                m_18 = str;
            else
                free(str);
        } else {
            rc = s->FUN_004c0d80();
        }
    }
    return rc;
}

// FUNCTION v26 0x00567430
int Class_0054e9d0::FUN_v26_00567430(Class_Stream_004c0dc0 *s)
{
    char r[0x38];
    m_00 = 0;
    m_04 = 0;
    unk_04 = 0;
    FUN_004d2ce0(&m_18);
    int rc = s->FUN_004c0dc0(r, 0x38);
    if (rc == 0) {
        m_00 = *(int *)r;
        m_04 = *(int *)(r + 4);
        FUN_004d2d10(&m_18, r + 0x18);
    }
    return rc;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0054eb20
bool Class_0054e9d0::FUN_0054eb20(Unit_00477450 *a)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}

// FUNCTION v26 0x00567640
bool Class_0054e9d0::FUN_v26_00567640(Point_v26_00567640 at)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7b10(at.x, at.y);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}

// FUNCTION 0x0054ebc0
bool Class_0054e9d0::FUN_0054ebc0(Unit_00477450 *a, Unit_00477450 *b)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7ab0(b);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}

// FUNCTION v26 0x005677a0
bool Class_0054e9d0::FUN_v26_005677a0(Unit_00477450 *a, Point_v26_00567640 at)
{
    if (HAS_NAME) {
        Class_005c7a30 call(m_18);
        call.FUN_005c7ab0(a);
        call.FUN_005c7b10(at.x, at.y);
        call.FUN_005c7ce0();
        return true;
    }
    return false;
}
#endif
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d0610 {
    int Get() const;
    char m_00[0x3c];
    int m_3c;
};
// FUNCTION v902 0x004d0610
int Part_v902_004d0610::Get() const
{
    if (0) ((Unit_00477450 *)0)->Id();      // (no code; FITTED: the function comes a round later)
    return m_3c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d0620 {
    int Get() const;
    char m_00[0x38];
    int m_38;
};
// FUNCTION v902 0x004d0620
int Part_v902_004d0620::Get() const
{
    if (0) ((Unit_00477450 *)0)->Id();      // (no code; FITTED: the function comes a round later)
    return m_38;
}
#endif
