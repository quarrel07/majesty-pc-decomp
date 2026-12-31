// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj325 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00525c20 ??0Place_00514ef0@@QAE@PAVReader_004c0dc0@@@Z
#include <iostream>
#include "common/angle.h"

class Reader_004c0dc0;
class Writer_004c0630;

// A 3D position read from a stream (Place3D).
struct Place_00514ef0 {
    Place_00514ef0(Reader_004c0dc0 *r);
    bool FUN_00525c60(Writer_004c0630 *w);
    bool FUN_00525ca0(Reader_004c0dc0 *r);
    int x, y, z;
};

// The same position, read through Place_00514ef0's constructor (Cy3DObjDesc).
struct Vec3_004f2710 : Place_00514ef0 {
    Vec3_004f2710(Reader_004c0dc0 *r);
    bool FUN_00515c60(Writer_004c0630 *w);
    bool FUN_00515c70(Reader_004c0dc0 *r);
};

// FUNCTION 0x00515c40
Vec3_004f2710::Vec3_004f2710(Reader_004c0dc0 *r) : Place_00514ef0(r)
{
}

// FUNCTION 0x00515c60
bool Vec3_004f2710::FUN_00515c60(Writer_004c0630 *w)
{
    return FUN_00525c60(w);
}

// FUNCTION 0x00515c70
bool Vec3_004f2710::FUN_00515c70(Reader_004c0dc0 *r)
{
    return FUN_00525ca0(r);
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006b9880 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x006b9880
int Part_v1522_006b9880::Get() const
{
    return m_00;
}
// AT v1522 0x0082ac84 ?gTime_v1522_0082ac84@@3IA
extern unsigned gTime_v1522_0082ac84;
struct Part_v1522_006b9890 {
    bool Is() const;
    char m_00_[0x8];
    unsigned m_08;
    unsigned m_0c;
};
// FUNCTION v1522 0x006b9890
bool Part_v1522_006b9890::Is() const
{
    return gTime_v1522_0082ac84 - m_08 >= m_0c;
}
struct Part_v1522_006b98a0 {
    void Start();
    char m_00_[0x8];
    unsigned m_08;
};
// FUNCTION v1522 0x006b98a0
void Part_v1522_006b98a0::Start()
{
    m_08 = gTime_v1522_0082ac84;
}
#endif
