// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj279 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00697c04 ?gH_00697c04@@3VClass_00501730@@A
// AT 0x00697bfc ?gR_00697bfc@@3VClass_00501730@@A

#include <iostream>
#include "common/angle.h"

// The text writer (another object file).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

// A table of names for one kind of value (LayoutReader.cpp).
class Class_00501730 {
public:
    void FUN_005016b0(Class_004c0630 *out, int v);
    const void *m_00;
};
extern Class_00501730 gH_00697c04;
extern Class_00501730 gR_00697bfc;

// A set of flags with a mask of the ones in use (vtable 61a700).
class Class_00500700 {
public:
    Class_00500700();
    virtual void V0(const Class_00500700 *src);
    virtual bool V1(Class_004c0630 *w, unsigned mask);
    unsigned m_04;
    int m_08;
};

// FUNCTION 0x00500700
Class_00500700::Class_00500700()
{
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x00500720
void Class_00500700::V0(const Class_00500700 *src)
{
    m_04 = src->m_04;
    m_08 = src->m_08;
}

// FUNCTION 0x00500740
bool Class_00500700::V1(Class_004c0630 *w, unsigned mask)
{
    if (m_04 & mask) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 10);
        w->FUN_004c0c20();
        gR_00697bfc.FUN_005016b0(w, mask & m_04);
        w->FUN_004c0c70();
        return w->FUN_004c0630() == 0;
    }
    return true;
}

#if VERSION > 8
struct Part_v1522_006df190 {
    int Get() const;
    char m_00_[0x4];
    int m_04;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006df190
int Part_v1522_006df190::Get() const
{
    return m_04;
}
#endif
#endif
