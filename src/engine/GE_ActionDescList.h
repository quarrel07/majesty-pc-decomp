// A class of src/engine/GE_ActionDescList.cpp: from 1.0.0.26 on read in the precompiled part, so that its destructor stands behind the initializers.
#ifndef OBJ_0053EA80_H
#define OBJ_0053EA80_H
#include "common/version.h"

// Plain struct of 0x38 bytes zeroed by its constructor (another object file).
#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
    void FUN_0054eab0(const Class_0054e9d0 *o);
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
#else
    unsigned long m_00;
    unsigned long m_04;
    char m_08[0x30];
#endif
};

#endif
