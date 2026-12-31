// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj553 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "common/version.h"

// The sink behind a data stream: reads or writes a block of bytes (istream::read 5e592c, ostream::write 5e59b4).
class Class_5e592c {
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

// A saved game's data stream (as in PathGridChunks.cpp): its error state after each step.
class Class_Stream_004c0dc0 {
public:
    Class_5e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
};

// Width and height of a grid (Pair_423930 in PathGridChunks.cpp): read and written as two words.
struct Pair_423930 {
    int FUN_005fa7a0(Class_Stream_004c0dc0 *s);
    int FUN_005fa760(Class_Stream_004c0dc0 *s);
    int m_00;
    int m_04;
};

// FUNCTION 0x005fa760
int Pair_423930::FUN_005fa760(Class_Stream_004c0dc0 *s)
{
    s->m_00->FUN_005e592c(&m_00, 4);
    if (s->FUN_004c0d80() == 0)
        s->m_00->FUN_005e592c(&m_04, 4);
    return s->FUN_004c0d80();
}

// FUNCTION 0x005fa7a0
int Pair_423930::FUN_005fa7a0(Class_Stream_004c0dc0 *s)
{
    s->m_00->FUN_005e59b4(&m_00, 4);
    if (s->FUN_004c0630() == 0)
        s->m_00->FUN_005e59b4(&m_04, 4);
    return s->FUN_004c0630();
}
