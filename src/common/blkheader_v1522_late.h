#ifndef BLKHEADER_V1522_LATE_H
#define BLKHEADER_V1522_LATE_H
// The constructors of blkheader_v1522.h as src/game/app/MapSetup.cpp and src/engine/GE_ActionDescList.cpp read them, in their precompiled part. FITTED: Set() called and its body behind them,
// so that they are compiled a round later than with the numbers written out (blkheader_v1522_inl.h); the bytes are the same.
#include "common/blkheader_v1522.h"
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    Set(tag, size);
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (a second number with 16 bits of fraction, 00463c20 of the editor, in front of the constructor below; whose it is: NOT KNOWN, the name is ours)
struct Small_v902_00463c20 {
    Small_v902_00463c20(int v) : m_00(v << 16) { if (0) ((BLKHeader *)0)->Set(0, 0); }       // FITTED: it waits a round for this one, as they do
    int m_00;
};
#endif
inline BLKHeader::BLKHeader(Class_004c0d80 *in, unsigned tag, int size) : m_1c(in)
{
    m_18 = 0;
    Set(tag, size);
}
inline BLKHeaderEx::BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
inline BLKHeaderEx::BLKHeaderEx(Class_004c0d80 *in, unsigned tag, unsigned size, int version, int count) : BLKHeader(in, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
inline void BLKHeader::Set(unsigned tag, unsigned size)
{
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
