// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj296 of the link (config/1.0.0.4/sources.tsv); the hand-written assembly after it (0x00507160 ..
// 0x00507da0) is src/cglib/blit16.asm (docs/ASSEMBLY.md).
// AT 0x00507010 ?_Sort@std@@YAXPAJ00@Z
// AT 0x005070e0 ?_Unguarded_insert@std@@YAXPAJJ@Z
// AT 0x00507110 ?_Unguarded_partition@std@@YAPAJPAJ0J@Z
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <algorithm>
#include "rw/tvordvec.h"
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z

int g_0064bca0 =
#include "0064bca0.h"
;
int FUN_00506f50(int x);

// The writer of the saved game's data (Archives.cpp) and the table of record kinds (another object file).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c0b20(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};
class Class_Tags_005016b0 {
public:
    void FUN_005016b0(Class_004c0630 *w, int tag);
};
extern Class_Tags_005016b0 gH_00697c04;

// A set of stops (kept sorted) and the step used past the last one.
class Class_005069d0 {
public:
    Class_005069d0();
    Class_005069d0 &FUN_00506a20(int step);
    Class_005069d0(const Class_005069d0 &o);
    int FUN_00506c30(int x);
    void FUN_00506cc0(long v);
    void FUN_00506e70(int v);
    void FUN_00506ec0(Class_004c0630 *w);
    int m_00;
    RWTValOrderedVector<long> *m_04;
};

// FUNCTION 0x005069d0
Class_005069d0::Class_005069d0()
{
    m_04 = new RWTValOrderedVector<long>;
    m_00 = 8;
}

// FUNCTION 0x00506a20
Class_005069d0 &Class_005069d0::FUN_00506a20(int step)
{
    delete m_04;
    m_00 = step;
    return *this;
}

// FUNCTION 0x00506a60
Class_005069d0::Class_005069d0(const Class_005069d0 &o)
{
    m_00 = o.m_00;
    m_04 = new RWTValOrderedVector<long>;
    *m_04 = *o.m_04;
}

// FUNCTION 0x00506c30
int Class_005069d0::FUN_00506c30(int x)
{
    for (unsigned i = 0; i < m_04->entries(); i++) {
        if ((*m_04)[i] > x)
            return (*m_04)[i];
    }
    int step = m_00;
    if (step > 0)
        return (x / step + 1) * step;
    if (step == 0)
        return FUN_00506f50(x);
    return x;
}

// FUNCTION 0x00506cc0
void Class_005069d0::FUN_00506cc0(long v)
{
    if (m_04->contains(v))
        return;
#if VERSION > 8
    m_04->append(v);      // (its copy is an earlier object's; the program has none of insert)
#else
    m_04->insert(v);
#endif
    m_04->sort();
}

// FUNCTION 0x00506e70
void Class_005069d0::FUN_00506e70(int v)
{
#if VERSION > 8
    m_04->remove(*(long *)&v);
#else
    std::vector<long> *vec = &m_04->std();
    for (std::vector<long>::iterator it = vec->begin(); it != vec->end(); ++it) {
        if (*it == v) {
            vec->erase(it);
            return;
        }
    }
#endif
}

// FUNCTION 0x00506ec0
void Class_005069d0::FUN_00506ec0(Class_004c0630 *w)
{
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x2d);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_00);
    w->FUN_004c0c70();
    for (unsigned i = 0; i < m_04->entries(); i++) {
        if (w->FUN_004c0630())
            return;
        w->FUN_004c0b20((*m_04)[i]);
        w->FUN_004c0c70();
    }
}

// The next multiple of the default step after x (x itself without a step).
// FUNCTION 0x00506f50
int FUN_00506f50(int x)
{
    if (g_0064bca0 == 0)
        return x;
    return (x / g_0064bca0 + 1) * g_0064bca0;
}

// Sets the default step.
// FUNCTION 0x00506f70
void FUN_00506f70(int x)
{
    g_0064bca0 = x;
}

// FUNCTION 0x00506f80
int FUN_00506f80()
{
    return g_0064bca0;
}
