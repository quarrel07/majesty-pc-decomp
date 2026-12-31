// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj048 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// Rogue Wave's string: one pointer to the characters.
#include "cglib/CYString.h"

class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

// A 16.16 fixed point number.
struct Fixed_004c8a99 {
    Fixed_004c8a99() {}
    Fixed_004c8a99(int x) : v(x) {}
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};
#if VERSION > 7
Fixed_004c8a99 FUN_004c8ad0(const CYString &s);
#else
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s);
#endif

class Item_00438c20 {
public:
    virtual ~Item_00438c20();
};

// An owned object and a name.
class Class_00438c20 {
public:
    ~Class_00438c20();
    Item_00438c20 *m_00;
    CYString m_04;
};

// A pair: a kind number and a fixed point value read from a string.
class Class_00438d20 {
public:
    Class_00438d20();
    int m_00;
    int m_04;
};

Class_00438d20 *g_00654c68;


// FUNCTION 0x00438c20
#if VERSION >= V1_0_0_26
inline
#endif
Class_00438c20::~Class_00438c20()
{
    delete m_00;
}

// FUNCTION 0x00438c80
Class_00438d20 *FUN_00438c80()
{
    if (g_00654c68 == 0)
        g_00654c68 = new Class_00438d20;
    return g_00654c68;
}

// FUNCTION 0x00438d20
Class_00438d20::Class_00438d20()
{
    m_00 = 8;
#if VERSION > 7
    CYString s("4.0");
#else
    RWCString s("4.0");
#endif
    m_04 = FUN_004c8ad0(s).v;
}
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9ae0 _kRadiansPerDegree
// AT v902 0x00615270 __bad_alloc_Message
