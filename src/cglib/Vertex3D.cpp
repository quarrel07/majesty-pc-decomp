// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z

#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <math.h>
#include <tchar.h>
#endif

// The reader of the saved game's data (declared the same in BuildingDesc.cpp).
class Reader_004c0dc0 {
public:
    void FUN_004c0dc0(void *buf, int n);
    int FUN_004c0e50(int *v);
    int FUN_004c0d80();
};

// The writer of the saved game's data (declared the same in Archives.cpp).
class Writer_004c0630 {
public:
    int FUN_004c07a0(int v);
    int FUN_004c08f0(const void *p, int n);
    int FUN_004c0630();
};


// A place on the map.
#if VERSION > 8
struct Vec3;                    // (the program has one copy of its constructor, 0042c120, in an earlier object)
typedef Vec3 Place_00514ef0;
struct Vec3 {
    Vec3();
    Vec3 &operator=(const Vec3 &o);
    float x, y, z;
};
#else
struct Place_00514ef0 {
    Place_00514ef0() { x = y = z = 0; }
    Place_00514ef0 &operator=(const Place_00514ef0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
#if VERSION > 8
    float x, y, z;
#else
    int x, y, z;
#endif
};
#endif

// Two numbers kept together (0x527690 writes them, 0x5276d0 reads them).
struct Pair_00527690 {
#if VERSION > 8
    Pair_00527690();
#else
    Pair_00527690() : x(0), y(0) {}
#endif
#if VERSION > 8
    float x, y;
#else
    int x, y;
#endif
};

#if VERSION > 8
// Its first three words, a class of their own by their constructor (006b9170).
struct Look_v1522_006b9170 {
    Look_v1522_006b9170();
    int m_00;
    float m_04;
    unsigned m_08;
};
#endif

// What a light looks like (SpanLoops2.cpp): its kind, strength and color first.
#if VERSION > 8
class Class_00525b20 : public Look_v1522_006b9170 {
public:
    Class_00525b20();
#else
class Class_00525b20 {
public:
    Class_00525b20() : m_00(1), m_04(1.0f), m_08(0x80ffffff) {}
#endif
    void FUN_00525b20(Writer_004c0630 *w);
    void FUN_00525b60(Reader_004c0dc0 *r);
#if VERSION > 8
    Pair_00527690 m_0c;
#else
    int m_00;
    float m_04;
    unsigned m_08;
    Pair_00527690 m_0c;
#endif
    Pair_00527690 m_14;
};

// A light of a map: kept in the saved game with two more words.
class Class_00514ef0 : public Class_00525b20 {
public:
#if VERSION > 8
    Class_00514ef0();
    int Get1c() const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline int Get20() const { return m_20; }      // (no copy: a finished file has it by another name)
#else
    int Get20() const;
#endif
#else
    Class_00514ef0() : m_1c(0), m_20(0) {}
#endif
    Class_00514ef0(Reader_004c0dc0 *r);
    Class_00514ef0(const Class_00514ef0 &o);
    bool FUN_00514fc0(Writer_004c0630 *w);
    bool FUN_00515010(Reader_004c0dc0 *r);
    int m_1c;
    int m_20;
    Place_00514ef0 m_24;
};

// FUNCTION 0x00514ef0
Class_00514ef0::Class_00514ef0(Reader_004c0dc0 *r)
{
    FUN_00515010(r);
}

// FUNCTION 0x00514f60
Class_00514ef0::Class_00514ef0(const Class_00514ef0 &o)
{
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
}

// FUNCTION 0x00514fc0
bool Class_00514ef0::FUN_00514fc0(Writer_004c0630 *w)
{
    FUN_00525b20(w);
    int buf[2];
    buf[0] = m_1c;
    buf[1] = m_20;
    w->FUN_004c08f0(buf, 8);
    return w->FUN_004c0630() == 0;
}

// FUNCTION 0x00515010
bool Class_00514ef0::FUN_00515010(Reader_004c0dc0 *r)
{
    FUN_00525b60(r);
    int buf[2];
    r->FUN_004c0dc0(buf, 8);
    m_1c = buf[0];
    m_20 = buf[1];
    return r->FUN_004c0d80() == 0;
}

// A list of lights.
class Class_00515230 {
public:
    Class_00515230(Reader_004c0dc0 *r);
    Class_00515230(const Class_00515230 &o);
    bool FUN_00515080(Writer_004c0630 *w);
    bool FUN_00515120(Reader_004c0dc0 *r);
    void FUN_00515340(const Class_00514ef0 &light);
    void FUN_00515480(int index);
    ~Class_00515230();
    Class_00514ef0 *FUN_005155c0(int key, int *index);
    Class_00514ef0 *FUN_00515600(int key, int *index);
    int m_00;
    Class_00514ef0 *m_04;
};

// FUNCTION 0x00515060
Class_00515230::Class_00515230(Reader_004c0dc0 *r)
{
    FUN_00515120(r);
}

// FUNCTION 0x00515080
bool Class_00515230::FUN_00515080(Writer_004c0630 *w)
{
    if (m_00 != 0 && m_04 != 0) {
        w->FUN_004c07a0(m_00);
        int err = w->FUN_004c0630();
        for (int i = 0; err == 0 && i < m_00; i++) {
            m_04[i].FUN_00514fc0(w);
            err = w->FUN_004c0630();
        }
    }
    return w->FUN_004c0630() == 0;
}

// FUNCTION 0x00515120
bool Class_00515230::FUN_00515120(Reader_004c0dc0 *r)
{
    int n;
    if (r->FUN_004c0e50(&n) == 0 && n > 0) {
        m_00 = n;
        m_04 = new Class_00514ef0[n];
        int err = r->FUN_004c0d80();
        for (int i = 0; err == 0 && i < m_00; i++) {
            m_04[i].FUN_00515010(r);
            err = r->FUN_004c0d80();
        }
    } else {
        m_00 = 0;
        m_04 = 0;
    }
    return r->FUN_004c0d80() == 0;
}

// FUNCTION 0x00515230
Class_00515230::Class_00515230(const Class_00515230 &o)
{
    m_00 = o.m_00;
    if (o.m_04 != 0) {
        m_04 = new Class_00514ef0[m_00];
        for (int i = 0; i < m_00; i++)
            m_04[i] = o.m_04[i];
    } else
        m_04 = 0;
}

// FUNCTION 0x00515330
Class_00515230::~Class_00515230()
{
    if (m_04 != 0)
        delete[] m_04;
}

// FUNCTION 0x00515340
void Class_00515230::FUN_00515340(const Class_00514ef0 &light)
{
    Class_00514ef0 *lights = new Class_00514ef0[m_00 + 1];
    if (m_04 != 0) {
        for (int i = 0; i < m_00; i++)
            lights[i] = m_04[i];
        if (m_04 != 0)
            delete[] m_04;
    }
    m_04 = lights;
    lights[m_00] = light;
    m_00++;
}

// FUNCTION 0x00515480
void Class_00515230::FUN_00515480(int index)
{
    if (m_04 != 0) {
        if (m_00 > 1) {
            Class_00514ef0 *lights = new Class_00514ef0[m_00 - 1];
            int to = 0;
            for (int i = 0; i < m_00; i++) {
                if (i != index) {
                    lights[to] = m_04[i];
                    to++;
                }
            }
            if (m_04 != 0)
                delete[] m_04;
            m_04 = lights;
            m_00--;
        } else {
            delete[] m_04;
            m_04 = 0;
            m_00 = 0;
        }
    }
}

// FUNCTION 0x005155c0
Class_00514ef0 *Class_00515230::FUN_005155c0(int key, int *index)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    Class_00514ef0 *p = m_04;
    if (p != 0) {
        for (int i = 0; i < m_00; i++, p++) {
#if VERSION > 8
            if (p->Get20() == key) {
#else
            if (p->m_20 == key) {
#endif
                if (index != 0)
                    *index = i;
                return p;
            }
        }
    }
    return 0;
}

// FUNCTION 0x00515600
Class_00514ef0 *Class_00515230::FUN_00515600(int key, int *index)
{
    Class_00514ef0 *p = m_04;
    if (p != 0) {
        for (int i = 0; i < m_00; i++, p++) {
#if VERSION > 8
            if (p->Get1c() == key) {
#else
            if (p->m_1c == key) {
#endif
                if (index != 0)
                    *index = i;
                return p;
            }
        }
    }
    return 0;
}

#if VERSION > 8
// The inline functions stand behind the others, by the order of the functions.
inline Vec3::Vec3() { x = y = z = 0; }
inline Pair_00527690::Pair_00527690() : x(0), y(0) {}

// FUNCTION v1522 0x006b9170
inline Look_v1522_006b9170::Look_v1522_006b9170() : m_00(1), m_04(1.0f), m_08(0x80ffffff) {}

inline Class_00525b20::Class_00525b20() {}

inline Class_00514ef0::Class_00514ef0() : m_1c(0), m_20(0) {}

// FUNCTION v1522 0x006b9200
inline int Class_00514ef0::Get1c() const { return m_1c; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline int Class_00514ef0::Get20() const { return m_20; }
#endif

inline Vec3 &Vec3::operator=(const Vec3 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
#endif
