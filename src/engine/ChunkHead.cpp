// CL_FLAGS: /O2 /GX /Ob2 /YX+
// The head of a part of a saved game: its tag, where it starts and how long it is.
#include "common/version.h"
#if VERSION > 7
#include <iostream>
#include "common/angle.h"

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(unsigned long v);
    int FUN_v26_004cd470(unsigned v);
    long FUN_v1512_004ef3d0();
    int FUN_v1512_004ef420(long at, int from);
};

class Span_v26_004cdef0 {
public:
    int FUN_v26_004cdf30();
};

class Class_004c0d80 : public Span_v26_004cdef0 {
public:
    int FUN_004c0d80();
    int FUN_004c0e50(unsigned long *p);
    int FUN_v26_004cdd00(unsigned *p);
};

class Part_v1512_00665de0 {
public:
    Part_v1512_00665de0();
    Part_v1512_00665de0(unsigned long tag);
    ~Part_v1512_00665de0();
    void FUN_v1512_00665e20(Class_004c0630 *out);
    void FUN_v1512_00665e60(Class_004c0630 *out);
    void FUN_v1512_00665ed0(Class_004c0d80 *in);
    void FUN_v1512_00665f10(Class_004c0d80 *in);
    unsigned long m_00;
    long m_04;
    unsigned m_08;
};

// FUNCTION v1512 0x00665de0
Part_v1512_00665de0::Part_v1512_00665de0() : m_00(0), m_08(0)
{
}

// FUNCTION v1512 0x00665df0
Part_v1512_00665de0::Part_v1512_00665de0(unsigned long tag) : m_00(tag), m_08(0)
{
}

// FUNCTION v1512 0x00665e10
Part_v1512_00665de0::~Part_v1512_00665de0()
{
}

// Begins a part; its length is written when it ends.
// FUNCTION v1512 0x00665e20
void Part_v1512_00665de0::FUN_v1512_00665e20(Class_004c0630 *out)
{
    m_04 = out->FUN_v1512_004ef3d0();
    out->FUN_v26_004cd470(0);
    out->FUN_004c07a0(m_00);
    out->FUN_004c0630();
}

// Ends it.
// FUNCTION v1512 0x00665e60
void Part_v1512_00665de0::FUN_v1512_00665e60(Class_004c0630 *out)
{
    out->FUN_004c07a0(0);
    out->FUN_004c07a0((unsigned long)-1);
    long end = out->FUN_v1512_004ef3d0();
    out->FUN_v1512_004ef420(m_04, 0);
    m_08 = end - m_04;
    out->FUN_v26_004cd470(m_08);
    out->FUN_004c07a0(m_00);
    out->FUN_v1512_004ef420(end, 0);
    out->FUN_004c0630();
}

// FUNCTION v1512 0x00665ed0
void Part_v1512_00665de0::FUN_v1512_00665ed0(Class_004c0d80 *in)
{
    m_04 = in->FUN_v26_004cdf30();
    in->FUN_v26_004cdd00(&m_08);
    in->FUN_004c0e50(&m_00);
    in->FUN_004c0d80();
}

// FUNCTION v1512 0x00665f10
void Part_v1512_00665de0::FUN_v1512_00665f10(Class_004c0d80 *in)
{
    unsigned long skipped;
    in->FUN_v26_004cdd00((unsigned *)&skipped);
    in->FUN_004c0e50(&skipped);
    in->FUN_004c0d80();
}
#endif
