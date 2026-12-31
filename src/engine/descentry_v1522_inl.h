// The inline functions of descentry_v1522.h and of the classes the files declare themselves; to be read behind the file's last function. BLKHeaderEx's
// constructor stands before the one it calls: a function that needs both is compiled after those that need one (MEASURED: the writers are last in the program).
// AT v1522 0x00429f30 ?Id@GplFunction@@QBEHXZ
// AT v1522 0x005b3a20 ?Loaded@GameDescList@@QAEDXZ
// AT v1522 0x005b3a10 ?AddCount@BLKHeaderEx@@QAEXH@Z
inline int DescEntry_v1522::Kind() const { return m_08; }               // (one of 82 such places; FITTED: under a name that finished files have)
inline void Point2::SetY(int y) { m_04 = y; }                           // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
inline char GameDescList::Loaded() { return m_19; }                     // (the only one)
#ifdef BLKHEADEREX_V1522
inline void BLKHeaderEx::AddCount(int n) { m_24 += n; }                 // (the only one)
inline BLKHeaderEx::BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
