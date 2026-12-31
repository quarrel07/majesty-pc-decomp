// The constructors of blkheader_v1522.h. BLKHeaderEx's stand before those they call: a function that uses them is then compiled after the
// others of its file (as in descentry_v1522_inl.h). With BLKHEADER_BASE_FIRST they stand
// the other way round, and nothing waits.
#ifdef BLKHEADER_BASE_FIRST
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
inline BLKHeader::BLKHeader(Class_004c0d80 *in, unsigned tag, int size) : m_1c(in)
{
    m_18 = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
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
#ifndef BLKHEADER_BASE_FIRST
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
inline BLKHeader::BLKHeader(Class_004c0d80 *in, unsigned tag, int size) : m_1c(in)
{
    m_18 = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
// (this pair in the other order in the program: ChunkFile.cpp)
inline BLKHeader::BLKHeader(unsigned tag, int size)
{
    m_18 = 0;
    m_1c = 0;
    Set(tag, size);
}
inline BLKHeaderEx::BLKHeaderEx(unsigned tag, int size, int version, int count) : BLKHeader(tag, size)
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
