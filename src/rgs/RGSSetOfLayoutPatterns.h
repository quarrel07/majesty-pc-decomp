// The classes of src/rgs/RGSSetOfLayoutPatterns.cpp.
#ifndef OBJ_005AA470_H
#define OBJ_005AA470_H
#include "common/version.h"

// The values kept in the table; only the members used here are declared.
class Value_005a2d40 {
public:
    Value_005a2d40();
    Value_005a2d40(const Value_005a2d40 &o);
#if VERSION > 7
    virtual ~Value_005a2d40();
#else
    ~Value_005a2d40();
#endif
    virtual void V0();
    void FUN_005a2d40(const Value_005a2d40 *src);
    Value_005a2d40 &operator=(const Value_005a2d40 &o);
    unsigned long FUN_005a4c70();
#if VERSION > 8
    const CYString &FUN_005a4c90();
#endif
    void FUN_005a4cb0(const CYString &name);
#if VERSION > 8
    int m_04[0x1f];
#elif VERSION >= V1_0_0_26
    char m_04[0x64];
#else
    char m_04[0x54];
#endif
};

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

class ostream;

#endif
